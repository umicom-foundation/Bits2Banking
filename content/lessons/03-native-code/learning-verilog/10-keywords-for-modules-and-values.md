<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-verilog/10-keywords-for-modules-and-values.md

PURPOSE:
Index the Verilog-2005 keywords used in declarations and connections.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Verilog keywords for modules and values

Use this reference after the device labs. The examples are fragments for the declared language context. Configuration, strengths, and timing constructs may require tools beyond the RTL simulation used in the labs.

## `module`, `endmodule`

Begin and close a module.

~~~verilog
module decoder(input wire a, output wire y); assign y = a; endmodule
~~~

## `macromodule`

Legacy alternative spelling for a module declaration.

~~~verilog
macromodule legacy_port(input wire a); endmodule
~~~

## `input`, `output`, `inout`

Declare a port that reads, drives, or shares a connection.

~~~verilog
module ports(input wire rx, output wire tx, inout wire pad); assign tx = rx; endmodule
~~~

## `wire`, `tri`, `uwire`

Declare a plain net, a net often used for tri-state drivers, or a net restricted to one driver.

~~~verilog
wire sample; tri shared_pin; uwire unique_source;
~~~

## `reg`, `integer`, `time`

Declare a procedural value, a signed integer, or an unsigned time value.

~~~verilog
reg [7:0] stored; integer row; time sample_time;
~~~

## `real`, `realtime`

Store a real number or a real-valued simulation time.

~~~verilog
real threshold; realtime arrival; initial arrival = $realtime;
~~~

## `signed`

Treat a packed vector as signed in expressions where signed arithmetic applies.

~~~verilog
reg signed [7:0] temperature;
~~~

## `unsigned`

Reserved for possible future use by Verilog-2005. Omit signed for a normal unsigned packed vector. The second declaration below is intentionally invalid in this dialect.

~~~verilog
wire [7:0] byte_value; wire unsigned;
~~~

## `parameter`, `localparam`

Name a value callers may override, or a local constant callers cannot override.

~~~verilog
parameter WIDTH = 8; localparam [1:0] ID_ADDRESS = 2'b01;
~~~

## `defparam`

Override a parameter in an existing instance by its hierarchical name. An instance parameter override normally keeps the connection easier to read.

~~~verilog
register_bank bank(); defparam bank.WIDTH = 8;
~~~

## `assign`

Give a net a continuous driver that updates with changes to its input expression.

~~~verilog
assign accept = select & read_request;
~~~

## `scalared`, `vectored`

Describe how a tool may expand a net vector. Many tools treat these annotations as optional hints.

~~~verilog
wire scalared [3:0] lanes; wire vectored [3:0] word_bus;
~~~

## `generate`, `endgenerate`, `genvar`

Create repeated hardware during elaboration. One copy of the assignment is created for each lane.

~~~verilog
genvar lane; generate for (lane = 0; lane < 4; lane = lane + 1) begin : lane_copy assign out_bus[lane] = in_bus[lane]; end endgenerate
~~~

## `config`, `endconfig`, `design`

Name a configuration and select its top-level design. Configuration support varies by tool.

~~~verilog
config demo_cfg; design work.top; endconfig
~~~

## `cell`, `instance`, `liblist`, `use`

Choose a library search list for a cell type or select the implementation for a named instance within a configuration.

~~~verilog
cell decoder liblist devices; instance top.decode use devices.decoder_impl;
~~~

## `library`, `incdir`, `include`

Declare a source library or include another library map. Unprefixed include in a map is separate from the backtick include directive inside Verilog source.

~~~verilog
library devices ./rtl/*.v -incdir ./rtl/include; include ./extra.map;
~~~

[Course guide](index.md) · [Previous lesson](09-review-the-design-before-a-board.md) · [Next lesson](11-keywords-for-blocks-and-tests.md)
