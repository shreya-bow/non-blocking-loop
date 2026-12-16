# Non-blocking loop: two tasks at different rates

Try it live on Wokwi: https://wokwi.com/projects/483481778248499201

# What it does
- The built-in LED blinks every 500 ms
- A sensor (potentiometer on A0) is read and printed every 100 ms
- `loop()` contains no `delay()`

# How to run
1. Open the Wokwi link above and press Play, or
2. Open `non_blocking.ino` in the Arduino IDE, select Arduino Uno,
   upload, and open the Serial Monitor at 9600 baud.

`diagram.json` holds the Wokwi circuit (Uno + potentiometer on A0).

# Why it is built this way
`delay()` freezes the whole program, so two tasks at different rates
cannot run together. Here `loop()` runs constantly and uses `millis()`
(counted by a hardware timer) to check whether each task is due.

# Decision
I add the period to the last-run time (`lastLed += LED_EVERY`) instead
of setting it to the current time, so timing stays accurate and does
not drift.

# Screenshots
Before (delay): screenshots/before.png
After (non-blocking): screenshots/after.png