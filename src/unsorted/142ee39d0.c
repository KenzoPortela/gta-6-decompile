#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ee39d0.h"
#include "unsorted/14020a340.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140b1ed80.h"
#include "unsorted/140e61ca0.h"
#include "unsorted/1418d6930.h"

uint64_t sub_142ee39d0(struct s_142ee39d0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint16_t v2;
    void *v3, *v7;
    struct s_140b1ed80_0 *v4;
    uint64_t v5, v6;
    struct s_142ee39d0_32 *v8;
    int64_t v9;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x18_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = *(ptr_u *)&g_14abb75a0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = v3 + v5;
        v8 = (struct s_142ee39d0_32 *)sub_140b1ed80(v4, *(uint32_u *)v7);
        if (v8 == NULL) goto continue_b6;
        if ((uint8_t)sub_1418d6d20(v8->f0x8_32, v8->f0x10_32) != 0) {
            v9 = *(uint32_u *)(v7 + 4) * (v1 * a2);
            v6 = v6 + (~(v9 >> 63) & v9);
        }
    continue_b6:
        v5 = v5 + 8;
    } while ((uint32_t)v2 << 3 != v5);
    return v6;
}
