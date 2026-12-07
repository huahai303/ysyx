#include <lcthw/list.h>
#include <lcthw/dbg.h>

List *List_create()
{
    return calloc(1, sizeof(List));
}

void List_destroy(List *list)
{
		check(list != NULL, "ERROR list is NULL");
    LIST_FOREACH(list, first, next, cur) {
        if(cur->prev) {
            free(cur->prev);
        }
    }

    free(list->last);
    free(list);
error:
		return;
}


void List_clear(List *list)
{
		check(list != NULL, "ERROR list is NULL");
    LIST_FOREACH(list, first, next, cur) {
        free(cur->value);
    }
error:
		return;
}


void List_clear_destroy(List *list)
{
		check(list != NULL, "ERROR list is NULL");
    LIST_FOREACH(list, first, next, cur)
		{
				free(cur->value);
				if(cur->prev)
				{
						free(cur->prev);
				}
		}
		free(list->last);
		free(list);
error:
		return;
}


void List_push(List *list, void *value)
{
    check(list != NULL, "ERROR list is NULL");
		ListNode *node = calloc(1, sizeof(ListNode));
    check_mem(node);

    node->value = value;

    if(list->last == NULL) {
        list->first = node;
        list->last = node;
    } else {
        list->last->next = node;
        node->prev = list->last;
        list->last = node;
    }

    list->count++;

error:
    return;
}

void *List_pop(List *list)
{
		check(list != NULL, "ERROR list is NULL");
    ListNode *node = list->last;
    return node != NULL ? List_remove(list, node) : NULL;
error:
		return NULL;
}

void List_unshift(List *list, void *value)
{
    check(list != NULL, "ERROR list is NULL");
		ListNode *node = calloc(1, sizeof(ListNode));
    check_mem(node);

    node->value = value;

    if(list->first == NULL) {
        list->first = node;
        list->last = node;
    } else {
        node->next = list->first;
        list->first->prev = node;
        list->first = node;
    }

    list->count++;

error:
    return;
}

void *List_shift(List *list)
{
    check(list != NULL, "ERROR list is NULL");
		ListNode *node = list->first;
    return node != NULL ? List_remove(list, node) : NULL;
error:
		return NULL;
}

void *List_remove(List *list, ListNode *node)
{
    check(list != NULL, "ERROR list is NULL");
		void *result = NULL;

    check(list->first && list->last, "List is empty.");
    check(node, "node can't be NULL");

    if(node == list->first && node == list->last) {
        list->first = NULL;
        list->last = NULL;
    } else if(node == list->first) {
        list->first = node->next;
        check(list->first != NULL, "Invalid list, somehow got a first that is NULL.");
        list->first->prev = NULL;
    } else if (node == list->last) {
        list->last = node->prev;
        check(list->last != NULL, "Invalid list, somehow got a next that is NULL.");
        list->last->next = NULL;
    } else {
        ListNode *after = node->next;
        ListNode *before = node->prev;
        after->prev = before;
        before->next = after;
    }

    list->count--;
    result = node->value;
    free(node);

error:
    return result;
}

void List_check(List *list)
{
		check(list != NULL, "ERROR list is NULL");

		check(list->count >= 0, "ERROR count is negative");
		if(list->count > 0)
		{
				check(list->first != NULL, "ERROR count > 0, but the first is NULL");
				check(list->last != NULL, "ERROR count > 0, but the first is NULL");
		}
error:
		return;
}

void *List_copy(List *list)
{
		check(list != NULL, "ERROR list is NULL");
		List *list_c = List_create();
		check(list_c != NULL, "ERROR list_c is NULL");
		ListNode *cur = list->first;
		while(cur != NULL)
		{
				List_push(list_c, cur->value);
				cur = cur->next;
		}

		return list_c;
error:
		return NULL;
}

void *List_connect(List *list_f, List *list_s)
{
		check(list_f != NULL && list_s != NULL, "ERROR list is NULL");
		if(list_s -> count == 0)
				return list_f;
		else if(list_f -> count == 0)
		{
				list_f->first = list_s->first;
				list_f->last = list_s->last;
				list_f->count = list_s->count;
		}
		else
		{
				list_f->last->next = list_s->first;
				list_s->first->prev = list_f->last;
				list_f->last = list_s->last;
				
				list_f->count += list_s->count;
		}
		list_s->first = NULL;
		list_s->last = NULL;
		list_s->count = 0;
		return list_f;

error:
		return NULL;
}

void *List_divide(List *list, int count)
{
		check(list != NULL, "ERROR list is NULL");
		check(count > 0, "ERROR count must more than 0");
		
		if(count >= list->count)
		{
				printf("Can not divide, count more than list->count");
				return NULL;
		}
		List *list_new = List_create();
		check_mem(list_new);		
		list_new->last = list->last;
		ListNode *new_first = list->first;
		ListNode *old_last = NULL;  	
		for(int i = 0; i < count; i++)
		{
				old_last = new_first;
				new_first = new_first->next;
		}
			
		list_new->count = list->count - count;
		list->count = count;
				
		list_new->first = new_first;
		list->last = old_last;
				
		list_new->first->prev = NULL;
		list->last->next = NULL;
		return list_new;
error:
		return NULL;
}


