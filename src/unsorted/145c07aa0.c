#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c07aa0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1403c9020.h"
#include "unsorted/141301640.h"
#include "unsorted/141dfa490.h"
#include "unsorted/144fc2180.h"

void sub_145c07aa0(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint8_t local_28[16];

    if ((uint32_t)sub_141301640(a1, a2, 0x68155c83) != -1) {
        sub_141dfa490(a1, a2, local_28, 0x68155c83);
        v1 = *(uint64_u *)local_28;
        sub_144fc2180(0, *(int8_t *)&local_28[15] < 0 ? (uint64_t)local_28 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb));
        sub_1403c9020(local_28);
    }
    return;
}
