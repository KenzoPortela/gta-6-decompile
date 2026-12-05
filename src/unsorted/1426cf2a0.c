#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426cf2a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140239c10.h"
#include "unsorted/140394aa0.h"
#include "unsorted/140b2ad80.h"
#include "unsorted/141f9a660.h"
#include "unsorted/14542c280.h"

int8_t sub_1426cf2a0(struct s_1426cf2a0_0 *a1, struct s_1426cf2a0_1 *a2)
{
    void *v1, *v8, *v10, *v11;
    uint64_t v2, v5, v7, v9;
    struct s_1426cf2a0_33 *v3;
    int32_t v4;
    struct s_1426cf2a0_34 *v6;
    struct s_1426cf2a0_32 *v12;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_140b2ad80(a2->f0x8_64, v1, a1->f0x10_64) != 0) {
            sub_14542c280(a1, 0);
            v2 = a1->f0x10_64 + 4;
            *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
        }
    }
    if (a1->f0x18_8 == 0) {
        return ((a1->f0x8_64 != 0) | 0) & 1;
    }
    a1->f0x18_8 = 0;
    v3 = *(ptr_u *)&g_14a951458;
    v4 = v3->f0x294_32;
    if (v4 < 1) {
        return ((a1->f0x8_64 != 0) | 0) & 1;
    }
    v5 = a2->f0x8_64 & 0xfffffffffffffff0;
    v6 = *(ptr_u *)&g_14abb6918;
    v7 = 0;
    do {
        v8 = (void *)v3 + v7;
        v9 = *(uint64_u *)(v8 + 736) + ((uint64_t)(uint32_t)((v5 - v6->f0x0_64) / v6->f0x8_32) << 3);
        v10 = (void *)(v9 + 8);
        if (*(uint32_u *)(v5 + 156) != *(uint32_u *)v10) goto continue_b11;
        v11 = (void *)(v9 + 12);
        if ((*(uint8_t *)v11 & 4) == 0) goto continue_b11;
        v12 = (struct s_1426cf2a0_32 *)sub_140b2ad80(a2->f0x8_64, *(uint64_u *)(v8 + 744), v10);
        v6 = *(ptr_u *)&g_14abb6918;
        if ((uint8_t)(uint64_t)v12 == 0) {
            a1->f0x18_8 = a1->f0x18_8 + 1;
        } else {
            *(uint8_t *)v11 = *(uint8_t *)v11 & 0xfb;
        }
    continue_b11:
        v7 = v7 + 128;
    } while ((uint64_t)((int64_t)v4 << 7) != v7);
    return ((a1->f0x8_64 != 0) | (a1->f0x18_8 != 0)) & 1;
}
