#include "../../ppc-closed-dispatch.h"
// Another unit calls through the same linker-built table. A second handler
// for an existing cell is a link error (closed-dispatch-duplicate.c).
int host_active_second(void) {
  DispatchChoice p = DispatchChoice.second;
  return dispatch_pick<&p>(0);
}

int dispatch_external<DispatchChoice.second *p>(void) { return 42; }
