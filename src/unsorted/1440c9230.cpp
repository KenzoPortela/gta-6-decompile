#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440c9230.h"
#include "unsorted/140003340.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140075a70.h"
#include "unsorted/1400f9df0.h"
#include "unsorted/1404e2cb0.h"
#include "unsorted/141215d60.h"
#include "unsorted/142893900.h"
#include "unsorted/1440b7190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144f92480.h"
#include "unsorted/144f97130.h"
#include "unsorted/144ffa950.h"
#include "unsorted/1450712c0.h"
#include "unsorted/145121fa0.h"
#include "unsorted/14521d280.h"
#include "unsorted/14521d3d0.h"
#include "unsorted/1454e2570.h"

int32_t sub_1440c9230(struct s_1440c9230_0 *a1, struct class_1465a3d08 *a2)
{
    void *v1, *v2;
    uint32_t v3, v4, v6, v7, v8, v14;
    struct s_1440c9230_32 *v5, *v12;
    uint64_t v9, v10, v16;
    struct s_1440c9230_33 *v11;
    struct s_1440c9230_34 *v13;
    struct s_1440c9230_35 *v15;
    uint8_t local_e8[68];
    uint8_t local_a4[36];
    uint8_t local_80[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(v1)) + 48) != 4) {
        return 0;
    }
    v2 = ((char *)(v1)) + 156;
    if ((uint8_t)sub_1450712c0(*(uint32_u *)v2) == 0) {
        sub_1412160d0(((struct s_1400016d0_33 *)(v1)), 1, 1);
        if ((uint8_t)sub_1450712c0(*(uint32_u *)v2) == 0) {
            return 0;
        }
    }
    v3 = a2->f0x40_32;
    if (v3 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1440c9440(a1, v3) == 0) {
        v4 = a1->f0x854_32;
        if (v4 > 2) {
            return 0;
        }
        a1->f0x854_32 = v4 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v4 << 2) + 2136) = v3;
    } else {
        v5 = (struct s_1440c9230_32 *)a1->f0x848_64;
        if (v5 != NULL) {
            v6 = v3;
            goto L_b20;
        }
    }
    sub_1440b7c60(a1, 1);
    *(uint32_u *)&local_e8[60] = 3;
    v7 = a1->f0x854_32;
    if (v7 != 0) {
        v8 = a2->f0x40_32;
        v9 = 0;
        do {
            v10 = (uint64_t)local_e8 + v9;
            *(uint32_u *)(v10 + 68) = 0x2deefadd;
            *(uint32_u *)(v10 + 72) = v8;
            *(uint16_u *)(v10 + 76) = 7940;
            v9 = v9 + 12;
        } while (((uint64_t)v7 << 2) + ((uint64_t)v7 << 3) != v9);
        *(uint32_u *)&local_e8[64] = v7;
        v11 = (struct s_1440c9230_33 *)sub_144f97130(72);
        if (v11 != NULL) {
            sub_144f92480(v11);
        }
        ((struct class_146727740 *)((struct class_146727740 *)local_80))->ctor_2(v7, local_a4, 1);
        sub_144db8f30(((struct class_14667a880 *)(local_80)), v11);
        v12 = (struct s_1440c9230_32 *)sub_144f97130(64);
        if (v12 != NULL) {
            sub_14521d3d0(v12, v11, 0, 0, 1);
        }
        a1->f0x848_64 = (uint64_t)v12;
        v13 = (struct s_1440c9230_34 *)sub_1454e2570(*(uint32_u *)v2);
        sub_144ffb190(((struct s_14003bdc0_0 *)(((char *)((void *)v13)) + (uint64_t)v13->f0x10_32 * 48 + 24)), 0xbf29a13c, v12, 1);
        v14 = v11->f0x20_32;
        v11->f0x20_32 = v14 - 1;
        if (v14 == 1) {
            sub_14521d280(((struct s_140b0ad20_0 *)(v11)));
            sub_144d9c130(((uint64_t)(v11)));
        }
    }
    v5 = (struct s_1440c9230_32 *)a1->f0x848_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = a2->f0x40_32;
L_b20:
    v15 = (struct s_1440c9230_35 *)v5->f0x8_64;
    v16 = sub_1400f9df0(((void *)(v5->f0x0_64)), ((void *)(v15->f0x0_64)), v15->f0x30_32, 0x2deefadd, v6, a2->f0x8c_32);
    return v16;
}

int8_t sub_1440c9440(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)(((char *)(a1)) + 2132);
    if (v1 != 0) {
        if (*(uint32_u *)(((char *)(a1)) + 2136) == a2) {
            return 1;
        }
        v2 = 0;
        for (;;) {
            if ((uint64_t)v1 - 1 == v2) {
                v3 = v1;
                break;
            }
            v3 = v2 + 1;
            if (*(uint32_u *)(((char *)(a1)) + (v2 << 2) + 2140) == a2) break;
            v2 = v3;
        }
        return v3 < v1;
    }
    return 0;
}
