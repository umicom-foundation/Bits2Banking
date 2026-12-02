<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/164-trace-the-pi-4-timer-interrupt.md

PURPOSE:
Trace the Raspberry Pi 4 timer to its interrupt controller and translate a register address.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Trace the Pi 4 timer interrupt

When a timer reaches a deadline, it can send a signal to an interrupt controller. The controller routes that signal to a processor core. A Raspberry Pi 4 passes the Kernel a **device tree** that describes the route. You can work through this example on paper and check it in the source without booting a board.

## 1. Follow the number that links two nodes

Find **/timer** in the example below. Its **interrupt-parent** value is absent, so use the value on the root node. This number is a **phandle**, which identifies another node in the same tree. Follow **1** to the GIC-400, the Pi 4's interrupt controller.

~~~text
Root node /
  interrupt-parent = 1
          |
          +-- /timer uses inherited parent 1
          |
          +-- /soc/interrupt-controller@40041000 has phandle 1
~~~

The second timer entry in this tree is **1 14 0x0f08**. The first number identifies a private interrupt that each core can receive. Private interrupts start at ID **16**, so add **14** to get the interrupt ID **30**. Keep the final value with the route. It records the core mask and trigger encoding.

## 2. Find the distributor's address

The controller has a **distributor** that routes interrupts and a **CPU interface** that reports interrupts to a core. The distributor's address in the tree is relative to the **/soc** bus. Use the bus window to translate it to a physical address.

~~~text
Distributor address on the SoC bus   0x40041000
Start of that bus window           - 0x40000000
Offset inside the window           = 0x00041000
Physical start of the window       + 0xff800000
Distributor physical address       = 0xff841000
~~~

Work out the physical address of the CPU interface in the same way. Its bus address is **0x40042000**. You should get **0xff842000**. The Kernel also checks that each full register range fits within the window.

## 3. Try the route check on your computer

Open your local Umicom Kernel checkout in PowerShell or Bash. Use CMake, Ninja and a C23 compiler. Run one command at a time and stop if it fails.

~~~text
cmake -S tests/aarch64_rpi4_console -B build/host-pi4-route -G Ninja -DBUILD_TESTING=ON
cmake --build build/host-pi4-route --target umicom-rpi4-interrupt-description-tests
ctest --test-dir build/host-pi4-route --output-on-failure --no-tests=error -R "^kernel[.]aarch64[.]rpi4_interrupt_description$"
~~~

The hosted test uses device trees stored in ordinary memory. It checks both addresses, interrupt ID **30**, and what happens when the timer points at the wrong controller. If CTest finds no tests, check that the three commands use the same build directory and that **BUILD_TESTING** is on.

**Recap.** Follow the phandle to the interrupt controller. Decode the timer's interrupt number. Translate the controller's bus address and check the entire register range.

[Previous · Compare native service calls](163-compare-native-service-calls.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/164-trace-the-pi-4-timer-interrupt.html) · [Next · Identify the Pi 4 interrupt controller](165-identify-the-pi-4-interrupt-controller.md)
