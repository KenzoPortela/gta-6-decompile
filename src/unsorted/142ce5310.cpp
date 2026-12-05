#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce5310.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140c21230.h"
#include "unsorted/141169ae0.h"
#include "unsorted/1416ce740.h"
#include "unsorted/142ce52b0.h"

void class_14635b4d0::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142ce5310_32 *v2;
    void *v5;
    uint64_t v6, v9;
    struct s_142ce5310_33 *v7;
    int32_t v8;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (uint64_t)v5 + v3 * v2->f0x8_32 + 156;
    v7 = (struct s_142ce5310_33 *)sub_141169b70(*(uint32_u *)v6);
    if (v7 == NULL) {
        return;
    }
    if ((uint8_t)sub_140c21230(v7->f0x12c_32) != 0) {
        v8 = this->f0x8_32;
        if (v8 > -1) {
            v9 = (uint32_t)v8;
        } else {
            v9 = (uint32_t)sub_1416ce810(*(uint32_u *)v6);
        }
        sub_1416ce830(v7->f0x12c_32, v9); return;
    }
    return;
}
