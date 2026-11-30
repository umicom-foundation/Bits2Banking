<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-verilog/12-keywords-for-gates-and-timing.md

PURPOSE:
Index the Verilog-2005 gate, net, switch, strength and timing keywords.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Verilog keywords for gates and timing

Use this reference after the device labs. The examples are fragments for the declared language context. Configuration, strengths, and timing constructs may require tools beyond the RTL simulation used in the labs.

## `and`, `nand`, `or`, `nor`

Instantiate gates for AND, inverted AND, OR and inverted OR. The first terminal is the output.

~~~verilog
and a0(y0,a,b); nand a1(y1,a,b); or a2(y2,a,b); nor a3(y3,a,b);
~~~

## `xor`, `xnor`, `not`, `buf`

Instantiate exclusive OR, its inverse, an inverter, or a buffer.

~~~verilog
xor g0(y0,a,b); xnor g1(y1,a,b); not g2(y2,a); buf g3(y3,a);
~~~

## `bufif0`, `bufif1`, `notif0`, `notif1`

Drive or invert a value only when a control is low or high. The disabled output is Z.

~~~verilog
bufif0 g0(y0,a,en); bufif1 g1(y1,a,en); notif0 g2(y2,a,en); notif1 g3(y3,a,en);
~~~

## `nmos`, `pmos`, `rnmos`, `rpmos`

Model MOS switches enabled by high or low control. The resistive forms reduce signal strength.

~~~verilog
nmos s0(y0,a,en); pmos s1(y1,a,en); rnmos s2(y2,a,en); rpmos s3(y3,a,en);
~~~

## `cmos`, `rcmos`

Model a complementary switch with separate positive and negative controls. The resistive form reduces strength.

~~~verilog
cmos s0(y0,a,en,en_bar); rcmos s1(y1,a,en,en_bar);
~~~

## `tran`, `rtran`

Join two nets bidirectionally, with strength reduction for the resistive switch.

~~~verilog
tran t0(bus_a,bus_b); rtran t1(bus_c,bus_d);
~~~

## `tranif0`, `tranif1`, `rtranif0`, `rtranif1`

Join two nets only when the control is low or high. The resistive forms reduce strength.

~~~verilog
tranif0 t0(a,b,en); tranif1 t1(c,d,en); rtranif0 t2(e,f,en); rtranif1 t3(g,h,en);
~~~

## `supply0`, `supply1`

Model constant supply-strength logic zero and one.

~~~verilog
supply0 gnd; supply1 vdd;
~~~

## `pulldown`, `pullup`, `pull0`, `pull1`

Give an undriven connection a default pull value. The strength keywords can also appear as a driver pair.

~~~verilog
pulldown low(idle_low); pullup high(idle_high); assign (pull1, pull0) biased = a;
~~~

## `strong0`, `strong1`, `weak0`, `weak1`

Give zero and one different driver strengths for simulation resolution.

~~~verilog
assign (strong0, strong1) selected_line = sel; assign (weak0, weak1) spare_line = idle;
~~~

## `highz0`, `highz1`

Model a driver that goes to high impedance when its expression yields the corresponding value. Use a non-high-impedance partner strength.

~~~verilog
assign (strong1, highz0) shared_hi = enabled; assign (highz1, strong0) shared_lo = idle;
~~~

## `tri0`, `tri1`

Declare nets that default to a pulled zero or a pulled one if nothing else drives them.

~~~verilog
tri0 idle_low; tri1 idle_high;
~~~

## `wand`, `wor`, `triand`, `trior`

Resolve multiple drivers with wired AND or wired OR rules.

~~~verilog
wand alarms_ok; wor alarms_active; triand shared_ok; trior shared_active;
~~~

## `trireg`, `small`, `medium`, `large`

Model storage of a driven charge at one of three sizes. These declarations are for switch-level simulation and may be unsupported by your simulator.

~~~verilog
trireg (small) charge_a; trireg (medium) charge_b; trireg (large) charge_c;
~~~

## `specify`, `specparam`, `endspecify`

Declare path delays or timing checks. A specparam belongs to timing specification rather than normal RTL parameters.

~~~verilog
specify specparam PROP = 2; (a => y) = PROP; endspecify
~~~

## `ifnone`

Provide a default path delay when no conditional path matches.

~~~verilog
specify if (en) (a => y) = 2; ifnone (a => y) = 4; endspecify
~~~

## `edge`

Choose which transitions trigger a timing check.

~~~verilog
specify $setup(data, edge [01,10] clk, 2); endspecify
~~~

## `pulsestyle_onevent`, `pulsestyle_ondetect`

Select how a short pulse becomes X at the scheduled event or at the moment of detection. These fragments use separate outputs.

~~~verilog
specify pulsestyle_onevent y0; pulsestyle_ondetect y1; (a => y0) = 2; (a => y1) = 2; endspecify
~~~

## `showcancelled`, `noshowcancelled`

Control visibility of negative pulses in path-delay simulation. These fragments use separate outputs.

~~~verilog
specify showcancelled y0; noshowcancelled y1; (a => y0) = 2; (a => y1) = 2; endspecify
~~~

[Course guide](index.md) · [Previous lesson](11-keywords-for-blocks-and-tests.md)
