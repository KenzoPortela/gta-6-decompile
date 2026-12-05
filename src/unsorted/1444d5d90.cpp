#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d5d90.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ff260.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/1407ba630.h"
#include "unsorted/1409c7a60.h"
#include "unsorted/1410bee90.h"
#include "unsorted/1410fa2c0.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/14194a1d0.h"
#include "unsorted/1419cdaa0.h"
#include "unsorted/142f791f0.h"
#include "unsorted/145071840.h"
#include "unsorted/14546b690.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145bee080.h"

void *sub_1444d5d90(void *a1, struct s_1444d5d90_1 *a2)
{
    uint128_t v1, v5;
    uint32_t v2, v7, v8, v9, v12;
    struct s_14546b690_1 *v3;
    struct s_1444d5d90_34 *v4;
    struct s_142f79de0_2 *v6;
    uint64_t v10, v14, v15, v16, v18;
    struct s_1444d5d90_35 *v11;
    struct s_1444d5d90_36 *v13;
    bool v17;
    void *v19, *v20;
    float v21;
    uint8_t local_88[16];
    uint8_t local_78[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint128_u *)a1;
    v2 = a2->f0x0_32;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        *(uint64_u *)local_78 = v1;
        *(uint64_u *)&local_78[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v3 = (struct s_14546b690_1 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_78)));
        } else {
            v3 = NULL;
        }
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_78)));
    sub_145bee410(((struct s_1400ff690_0 *)(local_78)), ((struct s_144556910_0 *)(((char *)((void *)a2)) + 16)), 0);
    v4 = (struct s_1444d5d90_34 *)sub_1419cdaa0(a2->f0x4_32, v3, ((struct s_1401013c0_1 *)(local_78)), ((v2 << 5) & 0x10000) + 1);
    if (v4 == NULL) {
        return NULL;
    }
    if ((int8_t)v2 <= -1) {
        v4->f0x70_32 = a2->f0x40_32;
    }
    v5 = *(uint128_u *)(((char *)((void *)a2)) + 68);
    if (v5 != 0) {
        *(uint64_u *)local_88 = v5;
        *(uint64_u *)&local_88[8] = (uint64_t)(v5 >> 64);
        if ((uint64_t)v5 != 0) {
            v6 = (struct s_142f79de0_2 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_88)));
            if (v6 != NULL) {
                sub_142f79d90(v4, v6);
            }
        }
    }
    v7 = a2->f0x58_32;
    if (v7 != 0) {
        v4->f0x2530_32 = v7;
    }
    if (((uint8_t)v2 & 8) != 0) {
        if ((uint32_t)VCALL(v4, 6)(v4)   == 3) {
            v4->f0x2942_8 = v4->f0x2942_8 | 0x10;
        }
    }
    if ((v2 >> 9) & 1) {
        if ((uint32_t)VCALL(v4, 6)(v4)   == 3) {
            v4->f0x2940_8 = v4->f0x2940_8 | 8;
        }
    }
    if ((v2 >> 10) & 1) {
        if ((uint32_t)VCALL(v4, 6)(v4)   == 3) {
            v4->f0x2940_8 = v4->f0x2940_8 | 0x20;
        }
    }
    if (((uint8_t)v2 & 0x10) != 0) {
        if ((uint32_t)VCALL(v4, 6)(v4)   == 2) {
            v4->f0x2940_8 = v4->f0x2940_8 | 0x40;
        }
    }
    v8 = a2->f0x8_32;
    if (v8 == 0) {
        v9 = a2->f0xc_32;
        if (v9 != 0) {
            v4->f0x2230_32 = v9;
        }
        v10 = 0;
    } else {
        v11 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
        v10 = ((uint64_t)(sub_1400ff260(((struct s_1400ff260_0 *)(v11->f0xb8_64)), v11->f0xc0_16, v8)));
        v4->f0x11_8 = v4->f0x11_8 | 0x40;
    }
    sub_14194ab90(v4, v10);
    if ((v2 >> 8) & 1) {
        v12 = 0x10000;
    } else if (((uint8_t)v2 & 0x40) != 0) {
        v12 = 512;
    } else {
        v12 = (v2 & 1) << 8;
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0x1fffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = v13->f0x20_64;
        v17 = v14 == v16;
        v13->f0x20_64 = v17 ? (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000) : v16;
        if (v14 == v16) {
            v13->f0x10_32 = v13->f0x10_32 + 1;
            v18 = v13->f0x28_64 + v15;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v13->f0x30_32;
            v19 = (void *)v13->f0x0_64;
            if (v19 == NULL) break;
            v20 = ((char *)(v19)) + v13->f0x8_32 * (uint32_t)v14;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v20);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v20))->ctor((uint32_t)(((v2 & 4) >> 2 << 19) + (uint64_t)((v2 & 0x20) << 19) + 8) | v12, v4);
            v21 = a2->f0x54_f32;
            if (!(v21 > 0.0f)) {
                return v20;
            }
            *(float_u *)local_88 = v21;
            *(uint64_u *)&local_88[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_88)), v21);
            *(uint32_u *)(((char *)(v20)) + 1532) = *(uint32_u *)local_88;
            *(uint32_u *)(((char *)(v20)) + 1536) = 0x3f000000;
            *(uint64_u *)(((char *)(v20)) + 1540) = *(uint64_u *)&local_88[8];
            return v20;
        }
        v14 = v17 ? v14 : v16;
    }
    __trap("bp");
}
