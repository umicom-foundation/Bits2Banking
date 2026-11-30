<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-verilog/07-hold-a-device-response.md

PURPOSE:
Use a one-entry request/response handshake to teach acceptance and backpressure.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Hold a device response

The address decoder can compute a byte immediately. The caller might need more time before it can take that byte. A single storage slot can hold the result until both sides are ready.

![The caller offers an address and the device holds a response during a pause](../../../labs/hardware/verilog-device/request-and-response.svg)

## Follow the clock edges

A request transfers on a rising edge when `req_valid` and `req_ready` are both high. A response transfers on a rising edge when `rsp_valid` and `rsp_ready` are both high with reset clear. Think of them as two separate agreements.

| Edge | What the caller does | What the device does |
| --- | --- | --- |
| 1 | Requests status | Captures the status byte and fills the slot |
| 2 | Offers another address and keeps response ready low | Holds the first result |
| 3 | Raises response ready | Releases the first result |
| 4 | Keeps offering the second address | Captures the next result |

The slot is full at the start of edge 3. The second request can first transfer at edge 4. While a caller waits for request ready, it keeps request valid and the address stable.

## Read the files and run the test

Keep `device_read.v` from lesson 5. Save [device_response.v](../../../labs/hardware/verilog-device/device_response.v) and [device_response_tb.v](../../../labs/hardware/verilog-device/device_response_tb.v). The response module instantiates the decoder with named port connections. Its stored `rsp_valid` bit represents the two states, empty and full.

~~~text
iverilog -g2005 -Wall -s device_response_tb -o device_response.vvp device_read.v device_response.v device_response_tb.v
vvp device_response.vvp
~~~

Look for `PASS device response`. The test also resets the device while a response is pending. That reset clears the slot. The requester may submit another address after reset and see that an unmapped result still counts as a response. The `rsp_mapped` bit tells the caller whether the returned byte came from a mapped address.

If compilation cannot find `device_read`, check that the command includes the decoder file. If a ready check fails, ask whether it is being measured before or after the edge. Check response data only when `rsp_valid` is high.

[Course guide](index.md) · [Previous lesson](06-store-a-value-at-a-clock-edge.md) · [Next lesson](08-read-a-waveform-and-find-a-fault.md) · [Tool setup](01-set-up-verilog.md)
