#include "../ParkingGate/Gate.h"
#include <cassert>
int main() {
  Gate g;
  assert(!g.update(0, false, false));
  assert(g.update(100, true, false));
  assert(g.update(3099, false, false));
  assert(g.update(3100, false, true));
  assert(g.update(7000, true, true));
  assert(g.update(9999, false, false));
  assert(!g.update(10000, false, false));
  assert(g.update(UINT32_MAX - 999, false, true));
  assert(g.update(1999, false, false));
  assert(!g.update(2000, false, false));
}
