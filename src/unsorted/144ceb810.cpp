#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ceb810.h"
#include "unsorted/140007980.h"
#include "unsorted/14002d3d0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140062fc0.h"
#include "unsorted/1401379f0.h"
#include "unsorted/1404b6c80.h"
#include "unsorted/1409379e0.h"
#include "unsorted/140a62200.h"
#include "unsorted/140b21bb0.h"
#include "unsorted/140b2d0d0.h"
#include "unsorted/142bb5ca0.h"
#include "unsorted/143400120.h"
#include "unsorted/144ceb7b0.h"
#include "unsorted/144e29e80.h"
#include "unsorted/144ea3070.h"
#include "unsorted/145476200.h"

uint64_t sub_144ceb810(struct s_144ceb810_0 *a1, struct s_144ceb810_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_144ceb810_35 *v1;
    uint64_t v2;
    struct class_146724f30 *v3;
    struct s_144ceb810_38 *v4, *v5;
    uint64_t local_38;
    uint8_t local_30[12];

    local_38 = a3;
    if ((uint8_t)sub_140b21e50(14, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0) {
        sub_140b21df0(((struct s_140b21df0_0 *)(a1)), 0, 10, 0);
    } else {
        v1 = (struct s_144ceb810_35 *)sub_144ceb970(a2);
        sub_140b21df0(((struct s_140b21df0_0 *)(a1)), ((struct class_14639cab0 *)(v1)), 10, 0);
        if (v1 != NULL) {
            sub_140b21d80(((struct s_140b21d80_0 *)(((char *)((void *)v1)) + 80)), *(uint64_u *)(a2->f0x8_64 + 1776));
            v1->f0x6c8_64 = (uint64_t)a1;
            sub_145476200(&g_14abbea28, a1, a2, &local_38, a4, 0);
            v2 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128))))));
            VCALL(v1, 13)(v1, v2);
            v3 = (struct class_146724f30 *)sub_1401379f0(48);
            ((struct class_146724f30 *)(v3))->ctor();
            sub_1404b6d70(((struct class_146675860 *)(v3)), ((struct class_14633ce90 *)(a2->f0x8_64)), v1);
            sub_144ea31c0(a1, ((struct class_146675d60 *)(v3)));
            return (uint64_t)v1;
        }
    }
    *(uint64_u *)local_30 = 0;
    *(uint32_u *)&local_30[8] = 0x10009;
    if ((a1->f0x17_8 & 2) != 0) {
        v4 = (struct s_144ceb810_38 *)a1->f0x30_64;
        while (v4 != NULL) {
            v5 = (struct s_144ceb810_38 *)v4->f0x10_64;
            VCALL(v4, 2)(v4, local_30);
            v4 = v5;
        }
    }
    return 0;
}

void *sub_144ceb970(struct s_144ceb970_0 *a1)
{
    void *v1, *v5, *v13, *v20, *v21;
    uint64_t v2, v4, v15, v16, v17, v19;
    bool v3, v18, v22;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_144ceb970_35 *v14;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 1776) + 464) + 8);
    v2 = sub_142bb5ca0(v1);
    v3 = v2 != a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbf378 << 1) * 3;
    v5 = ((char *)(v1)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return NULL;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe9f8));
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) {
            return NULL;
        }
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = v14->f0x20_64;
        v18 = v15 == v17;
        v14->f0x20_64 = v18 ? (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000) : v17;
        if (v15 != v17) {
            v15 = v18 ? v15 : v17;
        } else {
            break;
        }
    }
    v14->f0x10_32 = v14->f0x10_32 + 1;
    v19 = v14->f0x28_64 + v16;
    *(uint32_u *)v19 = *(uint32_u *)v19 | v14->f0x30_32;
    v20 = (void *)v14->f0x0_64;
    v21 = ((char *)(v20)) + v14->f0x8_32 * (uint32_t)v15;
    v22 = v20 == NULL;
    if (v22 || v14->f0x18_64 == 0) {
        if (v22) {
            return NULL;
        }
    } else {
        sub_14004c030(v14, v21);
    }
    memset(v21, 0, 2720);
    ((struct class_146724de0 *)((struct class_146724de0 *)v21))->ctor_2();
    *(ptr_u *)v21 = (void *)&g_146727760;
    if ((uint8_t)VCALL(v13, 8)(v13, v21, (uint64_t)v3 * 3)   == 0) {
        VCALL(v21, 0)(v21, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v21)) + 56) = a1->f0x8_64;
    return v21;
}
