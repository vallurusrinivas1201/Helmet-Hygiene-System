# Threshold logic tests

The reference Arduino sketch and this test share the same `HygieneLogic.h` classifier. A C++ compiler is enough to exercise it without attaching hardware.

From the repository root on a machine with g++:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic tests/test_hygiene.cpp -o tests/test_hygiene
./tests/test_hygiene
```

Expected output:

```text
10 threshold logic checks passed.
```

Tests cover observed readings, all three thresholds, equality at the thresholds, manual warning mode, and invalid readings. These are host-side checks, not hardware verification or validation of hygiene effectiveness.
