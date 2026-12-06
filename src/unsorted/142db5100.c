#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142db5100.h"
#include "unsorted/144e52850.h"
#include "unsorted/144ed25d0.h"

void sub_142db5100(void *a1, uint32_t a2)
{
    uint32_t v1;

    if ((uint8_t)sub_144ed25d0(a2) != 0) {
        v1 = 0x9edee60a;
    } else {
        v1 = (uint8_t)sub_144e52850(a2) != 0 ? (uint32_t)0x6f0783f5 : 0xe4df46d5;
    }
    *(uint32_u *)a1 = v1;
    return;
}
