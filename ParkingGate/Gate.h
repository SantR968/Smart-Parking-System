#pragma once
#include <stdint.h>

// A new detection cancels the entire closing countdown.
struct Gate {
  bool raised = false;
  uint32_t lastSeen = 0;
  bool update(uint32_t now, bool approach, bool crossing) {
    if (approach || crossing) {
      raised = true;
      lastSeen = now;
    } else if (uint32_t(now - lastSeen) >= 3000) {
      raised = false;
    }
    return raised;
  }
};
