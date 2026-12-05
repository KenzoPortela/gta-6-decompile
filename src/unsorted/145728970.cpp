#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145728970.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140007b80.h"
#include "unsorted/140008d70.h"
#include "unsorted/140013790.h"
#include "unsorted/140051860.h"
#include "unsorted/140065fd0.h"
#include "unsorted/140066080.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401d85a0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405583d0.h"
#include "unsorted/1405949b0.h"
#include "unsorted/140643e70.h"
#include "unsorted/140650680.h"
#include "unsorted/1406d2230.h"
#include "unsorted/14080bcf0.h"
#include "unsorted/14082fec0.h"
#include "unsorted/14082fee0.h"
#include "unsorted/14100aec0.h"
#include "unsorted/14100c980.h"
#include "unsorted/1412ec0c0.h"
#include "unsorted/14153f2e0.h"
#include "unsorted/1415422c0.h"
#include "unsorted/141f6ac20.h"
#include "unsorted/1422e7000.h"
#include "unsorted/1422e75c0.h"
#include "unsorted/1422e9d80.h"
#include "unsorted/144da6330.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144faf710.h"
#include "unsorted/1454bfed0.h"
#include "unsorted/1459266f0.h"

void sub_145728970(void *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v3, *v5, *v13, *v15, *v16, *v19, *v20;
    struct s_145728970_32 *v2;
    struct s_145728970_34 *v4;
    uint64_t v6, v12, v17, v18, v21, v22, v23;
    struct s_145728970_35 *v7;
    uint8_t v8;
    uint32_t v9, v10, v24;
    int32_t v11;
    struct s_145728970_36 *v14;
    struct class_146318d70 *v25;
    uint8_t local_3e8[48];
    uint32_t local_3b4;
    uint8_t local_3b0[8];
    uint64_t local_3a8;
    uint32_t local_39c;
    uint8_t local_398[41];
    uint8_t local_368[212];
    uint8_t local_288[288];
    uint8_t local_168[48];

    v1 = ((char *)(a1)) - 232;
    *(uint64_u *)&local_3e8[40] = a3;
    local_3b4 = a2;
    v2 = (struct s_145728970_32 *)sub_14100b6d0(((struct class_1461ab580 *)(v1)));
    local_3a8 = (uint64_t)v2;
    if (v2 == NULL) {
        return;
    }
    *(uint128_t *)local_398 = 0;
    *(uint64_u *)&local_398[16] = 0;
    ((struct class_146209118 *)((struct class_146209118 *)local_398))->ctor_14();
    *(uint64_u *)&local_398[24] = 0;
    *(uint32_u *)&local_398[32] = 0;
    *(uint8_t *)&local_398[40] = 0;
    *(ptr_u *)local_398 = (void *)&g_1461af7d0;
    *(ptr_u *)&local_398[16] = (void *)&g_1461af828;
    *(v256_u *)&local_368[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_368[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_368[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_368[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_368[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_368[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_368 = v256(0, 0, 0, 0);
    sub_14153fda0(((struct class_1461ab580 *)(v1)), ((struct s_1403873b0_32 *)(local_368)));
    v3 = ((char *)(a1)) - 224;
    v4 = ((struct s_1406d2230_34 *)(*(ptr_u *)v3));
    v5 = ((char *)((void *)v4)) - 32;
    if (*(uint32_u *)(v2->f0x0_64 + 28) == 0x80000014) {
        if (v2->f0x8_32 > a2) {
            v6 = a2 * v2->f0x10_32;
            v7 = (struct s_145728970_35 *)v2->f0x20_64;
            ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_288))->ctor_2(v4, ((struct s_1403873b0_32 *)(local_368)));
            *(ptr_u *)local_288 = (void *)&g_1461ab580;
            *(ptr_u *)&local_288[232] = (void *)&g_1461ab670;
            *(ptr_u *)&local_288[240] = (void *)&g_1461ab698;
            *(ptr_u *)&local_288[248] = (void *)&g_1461ab6a8;
            *(uint64_u *)&local_288[280] = 0x7fffffffffffffff;
            *(uint64_u *)local_3b0 = 0xffff0000000000;
            sub_1412ec0c0(((struct s_1412ec0c0_0 *)(local_3b0)), ((struct s_1412ec0c0_1 *)(v7)));
            v8 = *(uint8_t *)&local_3b0[4];
            v9 = v7->f0x18_32;
            *(uint8_t *)&local_3b0[5] = 255;
            *(uint8_t *)&local_3b0[4] = (v8 & 0x80) | 3;
            *(uint32_u *)local_3b0 = v9;
            sub_1422e75c0(((struct s_14025b9a0_37 *)(local_288)), v2, v6, *(uint64_u *)local_3b0);
            ((struct class_1461ab580 *)((struct class_1461ab580 *)local_288))->vf15(&local_39c);
            v10 = local_39c;
            if (v10 != 0) {
                v11 = *(uint32_u *)&local_368[208];
                *(uint32_u *)&local_368[208] = v11 + 1;
                *(uint32_u *)(local_3e8 + ((int64_t)v11 << 2) + 144) = v10;
                v12 = *(int32_u *)&local_368[208];
                *(ptr_u *)local_368 = &local_368[16];
                *(uint64_u *)&local_368[8] = v12;
            }
            ((struct class_1461abab0 *)((struct class_1461abab0 *)local_168))->ctor(v4, ((struct s_1403873b0_32 *)(local_368)));
            v13 = (void *)sub_141f6ac20(((struct class_1461ab580 *)(local_288)));
            v14 = (struct s_145728970_36 *)sub_1459266f0(((struct s_14100ccd0_0 *)(local_398)), v13, ((struct s_1403873b0_32 *)(local_368)), local_3b0, ((uint64_t)(v5)));
            if (v14 != NULL) {
                sub_141541f40(((struct s_1422ea210_0 *)(local_168)), v13, 0xbe9e0d90, v14->f0x8_64, v14->f0x10_64);
                v15 = ((char *)((void *)v4)) - 24;
                sub_140598550(((struct s_140598160_0 *)(v15)), local_168, ((uint64_t)(local_368)));
                v16 = *(ptr_u *)&local_3e8[40];
                v17 = *(uint64_u *)v16;
                v18 = *(uint64_u *)(((char *)(v16)) + 8);
                if (v17 == 0) {
                    ((fn_t)v18)(local_398);
                } else {
                    ((fn_t)v18)(v17, local_398);
                }
                sub_140598160(((struct s_140598160_0 *)(v15)));
            }
            ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_168))->ctor();
            ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_288))->ctor();
        }
    } else {
        v19 = ((char *)(a1)) + 36;
        if (sub_14100ca20(v19, v1) != 0) {
            sub_1459266f0(((struct s_14100ccd0_0 *)(local_398)), v2, ((struct s_1403873b0_32 *)(local_368)), v19, ((uint64_t)(v5)));
            v20 = *(ptr_u *)&local_3e8[40];
            v21 = *(uint64_u *)v20;
            v22 = *(uint64_u *)(((char *)(v20)) + 8);
            if (v21 == 0) {
                ((fn_t)v22)(local_398);
            } else {
                ((fn_t)v22)(v21, local_398);
            }
        } else {
            sub_140644b10(((struct s_140005030_32 *)(local_3b0)), 2);
            sub_140644ef0();
            v23 = *(uint64_u *)&local_3e8[40];
            *(ptr_u *)local_168 = v5;
            *(ptr_u *)&local_168[8] = local_368;
            *(ptr_u *)&local_168[16] = &local_3a8;
            *(ptr_u *)&local_168[24] = &local_3b4;
            *(ptr_u *)&local_168[32] = local_398;
            *(uint64_u *)&local_168[40] = v23;
            v24 = *(uint32_u *)(*(uint64_u *)v3 + 1196);
            *(ptr_u *)local_288 = local_168;
            *(ptr_u *)&local_288[8] = (void *)sub_1422e9d80;
            *(ptr_u *)&local_288[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_288[24] = (void *)sub_140004380;
            sub_145728d80(v24, v2, a2, ((struct s_140007b80_0 *)(local_288)));
            sub_140645130();
            sub_140644920(((struct s_140005030_32 *)(local_3b0)));
        }
    }
    *(ptr_u *)local_398 = (void *)&g_1466259a0;
    *(ptr_u *)&local_398[16] = (void *)&g_1466259f8;
    v25 = ((struct class_146318d70 *)(*(ptr_u *)&local_398[24]));
    if (v25 != NULL) {
        v25->vt->vf0(v25, 1);
    }
    *(ptr_u *)local_398 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_398)));
    return;
}

uint64_t sub_145728d80(uint32_t a1, void *a2, uint32_t a3, struct s_145728d80_3 *a4)
{
    struct s_14082fee0_0 *v1;
    uint64_t v2, v10, v11, v12, v13, v15, v16, v17;
    struct s_145728d80_32 *v3;
    uint32_t v4, v8;
    uint8_t v5, v6;
    void *v7, *v14;
    struct s_140051860_0 *v9;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[97];

    v1 = ((struct s_14082fee0_0 *)(*(ptr_u *)a2));
    *(uint128_t *)local_a8 = 0;
    v2 = sub_14082fec0(96, 0);
    v3 = (struct s_145728d80_32 *)sub_14082fee0(v1, 0x80000060, (uint32_t)v2, local_a8);
    if ((uint8_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_145728d80_32 *)sub_14100cdb0(a1, a2);
    if ((uint32_t)(uint64_t)v3 <= a3) {
        return (uint64_t)v3;
    }
    v3 = (struct s_145728d80_32 *)sub_1454bfed0(&local_c4, a1);
    v4 = local_c4;
    if (v4 == 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_145728d80_32 *)sub_144f61f30(v4);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v5 = v3->f0x344_8;
    if (v5 == 7) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | v5;
    }
    v3 = (struct s_145728d80_32 *)sub_144f61f30(local_c4);
    if (v3->f0x344_8 == 4 || v3->f0x344_8 == 5) {
        return (uint64_t)v3;
    }
    v6 = v3->f0x344_8;
    if (v6 == 6) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | v6;
    }
    v7 = (void *)sub_144f61f30(local_c4);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_98[32] = 0;
    *(v256_u *)&local_98[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_98[96] = 1;
    sub_140066080(v7, 0, ((struct s_140066080_2 *)(local_98)), 1, 0);
    v8 = *(uint32_u *)&local_a8[4];
    v9 = ((struct class_14654fd20 *)(*(ptr_u *)&local_98[24]));
    *(ptr_u *)local_b8 = a2;
    *(uint32_u *)&local_b8[8] = a3;
    *(uint32_u *)&local_b8[12] = 0;
    if ((v8 >> 29) & 1) {
        v10 = *(uint64_u *)&g_14abce178;
        v11 = *(uint64_u *)&local_a8[8];
        local_c0 = (uint64_t)a2;
        if (((v10 + 0x1fffff >= (uint64_t)a2) & (v10 <= (uint64_t)a2)) == 1) {
            v12 = *(uint64_u *)&g_14abce1e8;
            v13 = (uint64_t)&local_c0 - v12;
            if (((v13 > 0xffffff) | ((uint64_t)&local_c0 < v12)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v13 >> 9)) = 1;
            }
        }
        v14 = (void *)((fn_t)v11)(&local_c0, a3);
        v3 = (struct s_145728d80_32 *)v14;
    } else {
        if ((v8 >> 30) & 1) {
            *(ptr_u *)local_b8 = ((char *)(a2)) + 8;
        }
        v3 = (struct s_145728d80_32 *)sub_140051860(v9, local_a8, 2, local_b8, ((uint64_t)(&local_c0)), 1);
        v14 = (void *)local_c0;
    }
    if (v14 != NULL) {
        v15 = *(uint64_u *)v14;
        v16 = a4->f0x0_64;
        v17 = a4->f0x8_64;
        if (v16 == 0) {
            v3 = (struct s_145728d80_32 *)((fn_t)v17)(v15, v14);
        } else {
            v3 = (struct s_145728d80_32 *)((fn_t)v17)(v16, v15, v14);
        }
    }
    if (*(uint8_t *)&local_98[96] == 1) {
        v3 = (struct s_145728d80_32 *)sub_140065fd0(((struct s_140065fd0_0 *)(local_98)), ((void *)(__noarg)));
    }
    return (uint64_t)v3;
}
