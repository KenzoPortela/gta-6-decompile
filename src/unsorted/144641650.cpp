#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144641650.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400637d0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/140a36880.h"
#include "unsorted/141301850.h"
#include "unsorted/1413a8250.h"
#include "unsorted/144637000.h"
#include "unsorted/144fdafd0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1453ed290.h"

struct class_1466605f0 *class_1466605f0::vf4()
{
    struct class_1466605f0 *self = this;
    v256_t v1, v29;
    uint32_t v2, v11, v12, v14, v16, v17, v18, v19, v20, v30;
    struct s_144641650_32 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;
    void *v9, *v15, *v21, *v22, *v23, *v26, *v27, *v28;
    struct class_1466605f0 *v10;
    struct s_144641650_33 *v13;
    uint8_t v24;
    uint16_t v25;
    struct s_1450cb0e0_0 *v31;
    struct s_1450cb0e0_0 *v32;
    uint8_t local_108[64];
    uint8_t local_c8[75];
    uint8_t local_78[48];
    uint8_t local_48[31];

    *(uint128_t *)local_108 = 0;
    *(uint64_u *)&local_108[16] = 0;
    *(uint64_u *)&local_108[24] = 0x3f80000000000000;
    *(uint128_t *)&local_108[32] = 0;
    *(uint64_u *)&local_108[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_108[56] = 0x3f8000003f800000;
    *(uint128_t *)local_c8 = 0;
    *(uint32_u *)&local_c8[16] = 0x1ffff;
    *(uint64_u *)&local_c8[20] = 0;
    *(uint16_u *)&local_c8[28] = 255;
    *(uint8_t *)&local_c8[30] = 0;
    *(uint64_u *)&local_c8[32] = 0x1ffff00000000;
    *(uint64_u *)&local_c8[40] = 0x1ffff;
    *(uint32_u *)&local_c8[48] = 0;
    *(uint64_u *)&local_c8[56] = 0x1ffff00000000;
    *(uint64_u *)&local_c8[64] = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(local_108)));
    if ((void *)local_108 != &self->f0x128_64) {
        sub_140a410b0(local_108, ((struct s_1400016d0_33 *)(self->f0x128_64)));
    }
    *(uint32_u *)&local_c8[32] = self->f0x500_32;
    *(uint16_u *)&local_c8[72] = self->f0x4b0_16;
    if ((void *)&local_108[8] != &self->f0x130_64) {
        sub_140872980(&local_108[8], ((struct s_1400016d0_33 *)(self->f0x130_64)));
    }
    sub_141302cd0(((struct s_140a0ad50_0 *)(local_78)), ((struct s_141302cd0_1 *)(((char *)((void *)self)) + 816)));
    v1 = *(v256_u *)&local_78[16];
    *(v256_u *)&local_108[16] = *(v256_u *)local_78;
    *(v256_u *)&local_108[32] = v1;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(local_c8)), ((struct s_142b7ddb0_1 *)(local_48)));
    v2 = *(uint32_u *)&local_48[24];
    *(uint32_u *)&local_c8[27] = *(uint32_u *)&local_48[27];
    *(uint32_u *)&local_c8[24] = v2;
    *(uint32_u *)&local_c8[56] = self->f0x120_32;
    *(uint32_u *)&local_c8[60] = self->f0x5f8_32;
    *(uint8_t *)&local_c8[74] = (*(uint8_t *)&local_c8[74] & 0xfd) | ((self->f0x450_8 >> 2) & 2);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint64_u *)&local_c8[40] = self->f0x5e4_64;
    *(uint32_u *)&local_c8[48] = self->f0x5ec_32;
    *(uint64_u *)&local_c8[64] = self->f0x310_64;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466605f0 *)(((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_1466605f0 *)(v10))->ctor(((struct s_144672600_2 *)(local_108)), ((struct s_1400028d0_0 *)(((char *)((void *)self)) + 448)), (self->f0x450_8 & 1) == 0, self->f0x9f4_32);
            v11 = self->f0x600_32;
            if (v11 == 0x1ffff) {
                v12 = 0x1ffff;
            } else {
                v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                v14 = v11 & 0x1ffff;
                v15 = (void *)v13->f0x28_64;
                v16 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v14 << 2));
                if ((v11 ^ v16) > 0x1ffff || (v17 = v13->f0x30_32, (v16 & v17) != v17) || v13->f0x0_64 == 0) {
                    v12 = 0x1ffff;
                } else {
                    v18 = v13->f0x8_32;
                    v19 = (v14 * v18 / v18) & 0x1ffff;
                    v12 = (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
                }
            }
            *(uint32_u *)(((char *)((void *)v10)) + 1536) = v12;
            v20 = self->f0x408_32;
            v21 = ((char *)((void *)v10)) + 1032;
            if (*(uint32_u *)v21 != v20) {
                *(uint32_u *)v21 = v20;
            }
            v22 = ((char *)((void *)v10)) + 2714;
            v23 = ((char *)((void *)v10)) + 2712;
            v24 = *(uint8_t *)v23 & 0xf7;
            *(uint8_t *)v22 = (*(uint8_t *)v22 & 0xfd) | (self->f0xa9a_8 & 2);
            *(uint8_t *)v23 = v24 | (self->f0xa98_8 & 8);
            v25 = self->f0x4c8_16;
            v26 = ((char *)((void *)v10)) + 1224;
            if (v25 != *(uint16_u *)v26) {
                *(uint16_u *)v26 = v25;
            }
            v27 = ((char *)((void *)self)) + 912;
            v28 = ((char *)((void *)v10)) + 912;
            if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(v27)), ((struct s_1453ed290_1 *)(v28))) == 0) {
                v29 = *(v256_u *)v27;
                *(v256_u *)(((char *)((void *)v10)) + 928) = *(v256_u *)(((char *)((void *)self)) + 928);
                *(v256_u *)v28 = v29;
                sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v10)) + 960)), ((struct s_142b7ddb0_1 *)(((char *)((void *)self)) + 960)));
                v30 = self->f0x3db_32;
                *(uint32_u *)(((char *)((void *)v10)) + 984) = self->f0x3d8_32;
                *(uint32_u *)(((char *)((void *)v10)) + 987) = v30;
            }
            v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_108[8]));
            if (v31 != NULL) {
                sub_1450cb0e0(v31, &local_108[8]);
            }
            *(uint64_u *)&local_108[8] = 0;
            v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_108));
            if (v32 != NULL) {
                sub_1450cb0e0(v32, local_108);
            }
            return v10;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
