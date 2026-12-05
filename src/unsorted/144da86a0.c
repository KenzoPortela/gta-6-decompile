#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144da86a0.h"
#include "unsorted/144da86d0.h"

void sub_144da86a0(uint64_t a1)
{
    for (;;) {
        if (sub_144da86d0() >= a1) break;
        pause();
    }
    return;
}
