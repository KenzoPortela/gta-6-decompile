#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435b8dd0.h"
#include "unsorted/1405181c0.h"
#include "unsorted/142032b10.h"

void sub_1435b8dd0(uint32_t a1)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = *(uint16_u *)&g_1487a0140;
    if (v1 != *(uint16_u *)&g_1487a0148) {
        v2 = v1;
    } else {
        sub_142032b10((uint64_t)v1 + 16, v1);
        v2 = *(uint16_u *)&g_1487a0140;
    }
    v3 = *(ptr_u *)&g_1487a0138;
    *(uint16_u *)&g_1487a0140 = v2 + 1;
    v4 = v3 + ((uint32_t)(uint16_t)v2 << 5);
    *(uint32_u *)v4 = 7;
    *(uint64_u *)(v4 + 8) = 0;
    *(uint32_u *)(v4 + 24) = a1;
    return;
}
