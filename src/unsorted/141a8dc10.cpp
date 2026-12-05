#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a8dc10.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14016a500.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403930b0.h"
#include "unsorted/14044cb70.h"
#include "unsorted/1407d3f40.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140d761f0.h"
#include "unsorted/140eccb60.h"
#include "unsorted/140f20360.h"
#include "unsorted/1410ea7d0.h"
#include "unsorted/1411d0d30.h"
#include "unsorted/141589d40.h"
#include "unsorted/14164fb50.h"
#include "unsorted/141801ff0.h"
#include "unsorted/141a8e070.h"
#include "unsorted/143833250.h"
#include "unsorted/1446d2be0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145305070.h"
#include "unsorted/14535e590.h"
#include "unsorted/14581f0c0.h"

void sub_141a8dc10(struct class_146663950 *a1)
{
    struct s_141a8dc10_32 *v1;
    struct s_141a8dc10_33 *v2;
    struct s_14164fb50_1 *v3;
    uint64_t v4;
    uint32_t v5, v8;
    int64_t v6;
    struct s_141a8dc10_38 *v7;
    struct s_141a8dc10_35 *v9;
    struct s_141a8dc10_36 *v10;

    sub_141a8df10(a1);
    sub_141a8de50(a1);
    v1 = (struct s_141a8dc10_32 *)a1->f0x10_64;
    v2 = (struct s_141a8dc10_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14158aee0(((struct s_1403c4850_0 *)(((char *)((void *)v2)) + 1232))) != 0) {
        sub_1446dc980(a1); return;
    }
    if ((a1->f0x1ca_8 & 8) != 0) {
        v3 = (struct s_14164fb50_1 *)sub_1411d14d0(a1->f0x140_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_14164fb50(v1, v3) == 0) {
                v4 = sub_144dd7540(v1->f0x9c_32) + 1356;
                *(uint8_t *)v4 = *(uint8_t *)v4 | 4;
            }
        }
    }
    v5 = a1->f0x1c0_32;
    if ((v5 >> 22) & 1) {
        v6 = 0x853024c8;
    } else if ((v5 >> 23) & 1) {
        v6 = (int8_t)a1->f0x1c6_8 > -1 ? (uint32_t)0xec314641 : 0x9e6668cb;
    } else {
        v6 = 0x6b1829b4;
    }
    sub_141a8e070(a1, v6);
    if ((v2->f0x3b_8 & 0x20) != 0) {
        v7 = (struct s_141a8dc10_38 *)sub_1411d14d0(a1->f0x140_32);
        if (v7 != NULL && (v7->f0xfa_8 & 0xfe) == 10) {
            sub_1438380c0(v7, ((void *)(a1->f0x10_64)), 1, 1, 1, 0);
        }
    }
    if ((uint8_t)sub_1411d2580(a1) == 0) {
        return;
    }
    if (a1->f0x33e_8 == 0) {
        if ((int8_t)a1->f0x1c6_8 >= 0) {
            if ((uint8_t)sub_14581f0c0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) goto L_141a8dcd4;
        }
        if ((a1->f0x1ca_8 & 8) == 0 || (a1->f0x1b8_8 & 1) == 0) {
            sub_140ecd880(((struct s_1401774e0_36 *)(a1)), 57); return;
        }
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 147, 0);
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 119, 0);
        sub_140ecd880(((struct s_1401774e0_36 *)(a1)), 0); return;
    }
L_141a8dcd4:
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 86, 0);
    v8 = *(uint32_u *)(((char *)(sub_1450fb340(a1->f0x140_32))) + 156);
    v9 = (struct s_141a8dc10_35 *)sub_144eb3780(v8);
    if (v9 != NULL) {
        v10 = (struct s_141a8dc10_36 *)sub_145305110(v9->f0x8_64, a1->f0x318_32);
        if (v10 != NULL && (v10->f0x32_8 & 4) != 0) {
            if ((uint8_t)sub_14535e590(a1->f0x4f8_16) == 0) {
                return;
            }
            sub_140ecd880(((struct s_1401774e0_36 *)(a1)), 57); return;
        }
    }
    sub_140ecd880(((struct s_1401774e0_36 *)(a1)), 49); return;
}

void sub_141a8de50(struct class_146663950 *a1)
{
    struct s_141a8de50_32 *v1;
    uint32_t v2;
    uint64_t v3, v6;
    uint8_t v4, v5;
    struct s_141a8de50_33 *v7;

    if ((a1->f0x1ca_8 & 8) == 0) {
        return;
    }
    v1 = (struct s_141a8de50_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if (v3 == 0) {
        v4 = (uint8_t)sub_144e238f0(v2);
        v5 = 0;
    } else {
        if ((*(uint8_t *)(v3 + 82) & 0x40) != 0) {
            v5 = 1;
        } else {
            v5 = (*(uint8_t *)(v3 + 222) & 0x40) >> 6;
        }
        v6 = sub_144e238f0(v2);
        v4 = v6;
        if ((uint8_t)v6 == 0 && v5 != 0) {
            if ((uint8_t)sub_1446dcab0(v1) != 0) {
                v7 = (struct s_141a8de50_33 *)sub_144dd7540(v2);
                if (v7 != NULL) {
                    v7->f0x555_8 = v7->f0x555_8 | 2;
                    return;
                }
            }
            v4 = 0;
        }
    }
    sub_1446da470(a1, ((struct s_1400016d0_33 *)(sub_1411d14d0(a1->f0x140_32))), v4 ^ 1, v5, 1);
    return;
}

uint64_t sub_141a8df10(struct class_146663950 *a1)
{
    struct s_141a8df10_32 *v1;
    uint32_t v2, v4;
    struct s_141a8df10_33 *v3;
    struct s_141a8df10_36 *v5;
    uint64_t v6, v7, v9;
    uint8_t v8;
    void *v10;
    uint8_t local_408[144];
    uint8_t local_378[864];

    v1 = (struct s_141a8df10_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_141a8df10_33 *)sub_144da28f0(v2);
    if ((uint8_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_141a8df10_33 *)sub_144dd7540(v2);
    if (v3 == NULL || (v3->f0x11_8 & 8) == 0 || v3->f0x8e8_64 == 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_141a8df10_33 *)sub_140d761f0(a1->f0x140_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = *(uint32_u *)(((char *)((void *)v3)) + 156);
    v3 = (struct s_141a8df10_33 *)sub_144eb3780(v4);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    if (a1->f0x318_32 == (uint32_t)*(int8_t *)(((char *)((void *)v3)) + 64)) {
        v5 = (struct s_141a8df10_36 *)sub_144da10f0(v4);
        v6 = sub_144f3ea60(((void *)(v5->f0x660_64)), 48, 1);
        if (v6 != 0) {
            v3 = (struct s_141a8df10_33 *)v6;
        } else {
            v7 = ((uint64_t)(sub_144eb37f0(((char *)((void *)v3)) + 64)));
            v8 = v7 != (uint64_t)v1;
            if (((v7 != 0) & v8) != 0) {
                v3 = (struct s_141a8df10_33 *)((v7 & 0xffffffffffffff00) | v8);
            } else {
                v9 = ((uint64_t)(sub_14044cb70(v5)));
                v10 = (void *)v5->f0x650_64;
                VCALL(v10, 8)(v10, v9, 5);
                VCALL(&v5->f0x640_64, 5)(((char *)((void *)v5)) + 1600);
                ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->ctor_4(15, 0xffffffff, 0);
                sub_140f20540(((struct s_1403e5eb0_0 *)(sub_144dd79f0(v1->f0x9c_32))), ((struct class_1461bf888 *)(local_408)), ((struct class_14641c458 *)(local_378)));
                v3 = (struct s_141a8df10_33 *)class_14641c458__dtor((struct class_14641c458 *)local_378);
            }
        }
    }
    return (uint64_t)v3;
}
