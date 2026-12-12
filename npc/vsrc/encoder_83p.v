module encoder_83p(
		input [7:0] in,
		output [6:0] seg
);
wire [3:0] out;
assign out[2:0] = in[7] ? 3'd7:
						 			in[6] ? 3'd6:
						 			in[5] ? 3'd5:
						 			in[4] ? 3'd4:
						 			in[3] ? 3'd3:
						 			in[2] ? 3'd2:
						 			in[1] ? 3'd1 : 0;

bcd7seg ubcd7seg(
		.b(out),
		.h(seg)
		);
endmodule
