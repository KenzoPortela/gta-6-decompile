#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b068a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1413be430.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/144079490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145a4d7e0.h"
#include "unsorted/145ced0f0.h"
#include "unsorted/145ec2c80.h"

void sub_142b068a0(void)
{
    struct s_142b068a0_32 *v1;
    uint32_t v2, v11, v13, v14, v16, v18, v19, v20, v22, v25, v28, v30, v31, v32, v36, v37;
    uint64_t v3, v6, v24, v26, v33;
    struct s_142b068a0_33 *v4, *v38;
    void *v5, *v7, *v10, *v12, *v15, *v17, *v21, *v23, *v27, *v29, *v34;
    struct s_142b068a0_34 *v8;
    struct s_144079490_0 *v9;
    struct s_142b068a0_35 *v35;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    sub_145ec2c80();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff000001e8;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 488) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_68);
    if (v4->f0x94_32 == -1) {
        return;
    }
    v7 = (void *)v4 + 148;
    do {
        v8 = (struct s_142b068a0_34 *)sub_144f97130(64);
        v9 = *(ptr_u *)&g_14abcd240;
        *(v256_u *)v8 = v256(0, 0, 0, 0);
        *(v256_u *)&v8->f0x20_32 = v256(0, 0, 0, 0);
        if ((uint8_t)sub_145a4d7e0(v9, v4, v8) == 0) {
            v10 = (void *)v8->f0x38_64;
            v11 = v8->f0x34_32;
            v12 = v10;
            v13 = v11;
            while (v13 != 0) {
                if (*(uint32_u *)v12 != 0) {
                    v14 = v13 - 1;
                    *(uint32_u *)v12 = 0;
                    v8->f0x34_32 = v14;
                    v13 = v14;
                }
                v12 = v12 + 32;
            }
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
            v8->f0x30_32 = 0;
            v8->f0x38_64 = 0;
            v15 = (void *)v8->f0x28_64;
            v16 = v8->f0x24_32;
            v17 = v15;
            v18 = v16;
            while (v18 != 0) {
                if (*(uint32_u *)v17 != 0) {
                    v19 = v18 - 1;
                    *(uint32_u *)v17 = 0;
                    v8->f0x24_32 = v19;
                    v18 = v19;
                }
                v17 = v17 + 8;
            }
            if (v15 != NULL) {
                sub_144d9c130(v15);
            }
            v8->f0x20_32 = 0;
            v8->f0x28_64 = 0;
            v20 = v8->f0x14_32;
            v21 = (void *)(v8->f0x18_64 + 16);
            v22 = v20;
            while (v22 != 0) {
                v23 = v21 - 16;
                if (*(uint64_u *)v23 == 0) goto continue_b30;
                *(uint64_u *)v23 = 0;
                *(uint32_u *)(v21 - 4) = 0;
                v24 = *(uint64_u *)v21;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)(v21 - 8) = 0;
                *(uint64_u *)v21 = 0;
                v25 = v8->f0x14_32 - 1;
                v8->f0x14_32 = v25;
                v22 = v25;
            continue_b30:
                v21 = v21 + 24;
            }
            v26 = v8->f0x18_64;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            v8->f0x10_32 = 0;
            v8->f0x18_64 = 0;
            v27 = (void *)v8->f0x8_64;
            v28 = v8->f0x4_32;
            v29 = v27;
            v30 = v28;
            while (v30 != 0) {
                if (*(uint32_u *)v29 != 0) {
                    v31 = v30 - 1;
                    *(uint32_u *)v29 = 0;
                    v8->f0x4_32 = v31;
                    v30 = v31;
                }
                v29 = v29 + 32;
            }
            if (v27 != NULL) {
                sub_144d9c130(v27);
            }
            sub_144d9c130(v8);
        } else {
            v32 = *(uint32_u *)&g_147bd458c;
            if (v32 == *(uint32_u *)&g_147bd4588) {
                sub_145ced0f0((v32 < 2 ? 1 : v32 >> 1) + v32);
                v33 = *(uint32_u *)&g_147bd458c;
            } else {
                v33 = v32;
            }
            v34 = *(ptr_u *)&g_147bd4590;
            *(uint32_u *)&g_147bd458c = v33 + 1;
            *(ptr_u *)(v34 + ((uint64_t)(uint32_t)v33 << 3)) = v8;
        }
        v35 = *(ptr_u *)&g_14abcd238;
        v36 = v35->f0x4_32;
        v37 = *(uint32_u *)v7 + 1;
        for (;;) {
            if (v37 >= v36) {
                v4 = (void *)v35 + 96;
                break;
            }
            v38 = (struct s_142b068a0_33 *)(v35->f0x8_64 + (uint64_t)v37 * 192);
            if (v38->f0x90_32 == v4->f0x90_32) {
                v4 = v38;
                break;
            }
            v37 = v37 + 1;
        }
        v7 = (void *)v4 + 148;
    } while (v4->f0x94_32 != -1);
    return;
}
