#include "../../ppc-closed-dispatch.h"
// A distinct, private handler for a cell that already has one: lld reports
// the duplicate instead of letting the link order pick a winner.
static int dispatch_pick<DispatchChoice.second *p>(int x) { return x + 300; }
int host_duplicate_second(void) {
  DispatchChoice p = DispatchChoice.second;
  return dispatch_pick<&p>(0);
}
