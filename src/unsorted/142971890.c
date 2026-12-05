#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142971890.h"
#include "unsorted/140007210.h"
#include "unsorted/140040120.h"
#include "unsorted/141fb8190.h"
#include "unsorted/142d5e3b0.h"

void sub_142971890(struct s_142971890_0 *a1, struct s_142971890_1 *a2)
{
    uint64_t v1;
    uint8_t v2, v3;

    if (a2->f0x8_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v2 | (uint8_t)sub_142d5e3b0((void *)a1 + 5152, *(uint32_u *)(a2->f0x0_64 + (v1 << 2)));
        v1 = v1 + 1;
        v2 = v3;
    } while (v1 < a2->f0x8_16);
    if ((v3 & 1) != 0) {
        sub_141fb8190(a1->f0x8_64); return;
    }
    return;
}
