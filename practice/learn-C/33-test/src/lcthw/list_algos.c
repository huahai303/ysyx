#include <lcthw/list.h>
#include <lcthw/dbg.h>
#include <lcthw/list_algos.h>
int List_bubble_sort(List *words, List_compare cmp)
{
		if(words == NULL)
		{
				//printf("list is empty\n");
				return 0;
		}
		else if(words->count < 2)
		{
				//printf("the count of list < 2\n");
				return 0;
		}
		ListNode *cur = words->first;
		for(int i = 0; i < words->count-1; i++)
		{
				cur = words->first;
				for(int j = 0; j < words->count-1-i; j++)
				{
						if(cur->next != NULL && cmp(cur->value, cur->next->value)>0)
						{
								void *temp = cur->value;
								cur->value = cur->next->value;
								cur->next->value = temp;
						}
						cur = cur->next;
				}
		}
		return 0;
}

void *List_merge(List *left, List *right, List_compare cmp)
{
		List *result = List_create();
		if(result == NULL)
		{
				//printf("can not create list\n");
				return NULL;
		}
		if(left == NULL || right == NULL)
		{
				//printf("the half list is empty\n");
				return NULL;
		}
		while(left->count > 0 && right->count >0)
		{
				if(cmp(left->first->value, right->first->value) < 0)
				{
						List_push(result, left->first->value);
						left->first = left->first->next;
						if(left->first != NULL)
								left->first->prev = NULL;
						else
								left->last = NULL;
						left->count--;
				}
				else
				{
						List_push(result, right->first->value);
						right->first = right->first->next;
						if(right->first != NULL)
								right->first->prev = NULL;
						else
								right->last = NULL;
						right->count--;
				}
		}
		while(left->count > 0)
		{
				List_push(result, left->first->value);
				left->first = left->first->next;
				if(left->first != NULL)
						left->first->prev = NULL;
				else
						left->last = NULL;	
				left->count--;
		}
		while(right->count >0)
		{
				List_push(result, right->first->value);
				right->first = right->first->next;
				if(right->first != NULL)
						right->first->prev = NULL;
				else
						right->last = NULL;
				right->count--;
		}
		return result;
}

void *List_merge_sort(List *words, List_compare cmp)
{
		if(words == NULL)
		{
				//printf("list is empty\n");
				return NULL;
		}
		else if(words->count < 2)
		{
				//printf("the count of list < 2\n");
				return words;
		}
		List *right = List_divide(words, words->count/2);
		List *left = words;
		List *right_sort = List_merge_sort(right, cmp);
		List *left_sort = List_merge_sort(left, cmp);
		List *result = List_merge(right_sort, left_sort, cmp);
		
		List_destroy(right_sort);
		//List_destroy(left_sort);
		return result;
}
void List_insert_sorted(List *list, void *value, List_compare cmp)
{
		if(list == NULL)
		{
				return;
		}
		if(list->count == 0 || cmp(value, list->first->value) < 0)
		{
				List_unshift(list, value);
		}
		else if(cmp(value, list->last->value) > 0)
		{
				List_push(list, value);
		}
		else if(cmp(value, list->first->value) > 0 && cmp(value, list->last->value) < 0)
		{
				ListNode *cur = list->first;
				while(cur != NULL && cmp(value, cur->value) > 0)
				{
						cur = cur->next;
				}
				ListNode *node = calloc(1, sizeof(ListNode));
				check_mem(node);
				node->value = value;
				node->prev = cur->prev;
				node->next = cur;
				if(cur->prev)
						cur->prev->next = node;
				cur->prev = node;
				list->count++;
		}
		return;
error:
		return;
}
