#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423df890.h"
#include "unsorted/140019db0.h"
#include "unsorted/140032130.h"
#include "unsorted/14034bb00.h"
#include "unsorted/1403c9800.h"
#include "unsorted/1404dafd0.h"
#include "unsorted/1406544d0.h"
#include "unsorted/1406ed210.h"
#include "unsorted/14080cea0.h"
#include "unsorted/140cdfdd0.h"
#include "unsorted/1423dfdf0.h"
#include "unsorted/1423dfe40.h"
#include "unsorted/1425f55f0.h"
#include "unsorted/1450f2b70.h"
#include "unsorted/1455ab4c0.h"

uint128_t sub_1423df890(void)
{
    *(uint64_u *)&g_14753d320 = 0x4380000043800000;
    *(uint64_u *)((void *)&g_14753d320 + 8) = 0xc3800000c3800000;
    *(uint64_u *)&g_14753d330 = 0x4380000043800000;
    *(uint64_u *)((void *)&g_14753d330 + 8) = 0xc3800000c3800000;
    *(uint64_u *)&g_14753d340 = 0x4380000043800000;
    *(uint64_u *)((void *)&g_14753d340 + 8) = 0xc3800000c3800000;
    *(uint64_u *)&g_14753d350 = 0x4380000043800000;
    *(uint64_u *)((void *)&g_14753d350 + 8) = 0xc3800000c3800000;
    return u128(0xc3800000c3800000, 0x4380000043800000);
}

void *sub_1423df8c0(uint32_t a1)
{
    return (void *)(((uint64_t)a1 << 4) + 0x14753d320);
}

int8_t sub_1423df8e0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = (uint64_t)a1 * 484;
    v2 = a2;
    v3 = v2 * 484;
    if ((*(uint32_u *)(g_147532d30 + v3) & *(uint32_u *)(g_147532d30 + v1)) > 1) {
        return 1;
    }
    v4 = 0xffffffffffffffff;
    for (;;) {
        if (v4 == 118) {
            v4 = 119;
            break;
        }
        v5 = v4 << 2;
        v4 = v4 + 1;
        if ((*(uint32_u *)((void *)&g_147532d34 + v3 + v5 + 4) & *(uint32_u *)((void *)&g_147532d34 + v1 + v5 + 4)) >= 2) break;
    }
    return v4 < 119;
}

int8_t sub_1423df950(struct s_1423df950_0 *a1)
{
    v256_t v1, v12, v23;
    uint64_t v2, v8, v9, v11, v14, v16, v17, v19, v22, v29, v32, v34, v35, v36, v37, v39, v41, v42, v43,
        v46;
    struct s_1423df950_32 *v3;
    struct s_1423df950_33 *v4, *v25;
    bool v5;
    uint128_t v6, v7;
    uint32_t v10, v20, v27, v28, v30, v31, v33;
    uint16_t v13, v24;
    uint8_t v15, v18, v38, v40, v44;
    void *v21;
    struct s_1423df950_34 *v26;
    struct s_1423df950_35 *v45;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[32];

    v1 = *(v256_u *)((void *)a1 + 48);
    v2 = a1->f0x28_64;
    v3 = (struct s_1423df950_32 *)a1->f0x50_64;
    v4 = (struct s_1423df950_33 *)a1->f0x58_64;
    local_88 = v2;
    v5 = v4 == NULL;
    if (v5) {
        v6 = trunc128_256(v1);
        v7 = extract128_256(v1, 128);
    } else {
        *(v256_u *)local_78 = v1;
        memset(extract64_256(v1, 64), 0, 5304);
        v8 = extract64_256(v1, 128) + 10;
        if (*(uint16_u *)v8 != 0) {
            v9 = extract64_256(v1, 128) + 8;
            memset(*(uint64_u *)extract64_256(v1, 128), (__clobbered_rdx & 0xffffffffffffff00) | 255, (uint32_t)*(uint16_u *)v9 << 2);
            v10 = (uint32_t)*(uint16_u *)v8 & 0x1f;
            v11 = *(uint64_u *)extract64_256(v1, 128) + ((uint64_t)*(uint16_u *)v9 << 2) - 4;
            *(uint32_u *)v11 = *(uint32_u *)v11 & (-(int32_t)(v10 == 0) | ~shl32(0xffffffff, (uint8_t)v10));
        }
        sub_1423dfcf0();
        *(uint32_u *)&g_147531228 = 0;
        sub_1423df890();
        sub_1455ab4c0();
        v12 = *(v256_u *)local_78;
        v6 = trunc128_256(v12);
        v7 = extract128_256(v12, 128);
    }
    v13 = *(uint16_u *)&g_14854fe80;
    if (v13 == 0) {
        v14 = 0;
        v15 = 0;
        v16 = 0;
    } else {
        v17 = (uint64_t)&g_148528500;
        v18 = 0;
        v15 = 0;
        v19 = v13;
        v14 = 0;
        do {
            v20 = *(uint64_u *)(v17 + 1800);
            if (((uint8_t)v20 & 4) != 0) {
                v21 = *(ptr_u *)(v17 + 1776);
                if (v21 != NULL && *(uint8_t *)(v21 + 48) == 2) {
                    v15 = *(uint8_t *)(v21 + 86) >> 1;
                }
                v14 = v17;
            } else {
                v18 = (v20 >> 17) & 1 ? 1 : (uint32_t)v18;
            }
            v17 = v17 + 2896;
            v19 = v19 - 1;
        } while (v19 != 0);
        v16 = v18 & 1;
    }
    if (v5) {
        v22 = *(uint64_u *)&g_14765b168;
        *(ptr_u *)&g_14753ec70 = (void *)sub_1423dfdf0;
        *(uint32_u *)&g_14753ec78 = 0;
        *(uint16_u *)&g_14753ec7c = 1285;
        *(uint8_t *)&g_14753ec7b = 1;
        *(uint64_u *)&g_14753ec98 = v2;
        v23 = concat256_128(v7, v6);
        *(v256_u *)&g_14753eca0 = v23;
        *(uint64_u *)&g_14753ecc0 = v14;
        if (v22 == 0) {
            local_90 = (uint64_t)&g_14753ec70;
            v24 = v13;
            v25 = (struct s_1423df950_33 *)&g_14753ec70;
        } else {
            *(v256_u *)local_78 = v23;
            local_90 = (uint64_t)&g_14753ec70;
            sub_1425f56e0(&g_14753ec70);
            v24 = *(uint16_u *)&g_14854fe80;
            v6 = trunc128_256(*(v256_u *)local_78);
            v25 = (struct s_1423df950_33 *)&g_14753ec70;
        }
    } else {
        local_90 = (uint64_t)v4;
        v24 = v13;
        v25 = v4;
    }
    if (v24 == 0) {
        sub_1450f6bb0(v25);
        return 1;
    }
    *(ptr_u *)local_78 = v4;
    local_80 = (uint64_t)v3;
    v26 = (struct s_1423df950_34 *)&g_148528500;
    v27 = 0;
    v28 = 0xffffffff;
    v29 = v24;
    v30 = 0xffffffff;
    do {
        if (v26->f0x6f0_64 == 0 || (v26->f0x727_8 & 1) != 0) {
            v27 = v27;
        } else {
            v31 = v26->f0x708_64;
            v32 = (int64_t)(int32_t)v27 * 112;
            v33 = v27 + 1;
            *(ptr_u *)(g_14753d3f0 + v32) = (void *)sub_1423dfe40;
            *(uint32_u *)(g_14753d3f8 + v32) = 0;
            *(uint16_u *)(g_14753d3fc + v32) = 4101;
            *(uint8_t *)(g_14753d3fb + v32) = 1;
            *(uint64_u *)(g_14753d418 + v32) = v2;
            *(uint64_u *)(g_14753d420 + v32) = v6;
            *(uint64_u *)(g_14753d428 + v32) = (uint64_t)(v6 >> 64);
            *(uint64_u *)(g_14753d430 + v32) = extract64_256(v1, 128);
            *(ptr_u *)(g_14753d438 + v32) = v26;
            *(uint64_u *)(g_14753d440 + v32) = v14;
            *(uint32_u *)(g_14753d448 + v32) = (v15 & 1) == 0 ? (uint32_t)v16 : (uint32_t)(v16 + 2);
            if (((uint8_t)v31 & 4) != 0) {
                v30 = v27;
                v27 = v33;
            } else {
                *(uint8_t *)(g_14753d3fa + v32) = 1;
                *(ptr_u *)(g_14753d400 + v32) = v25;
                v25->f0x8_16 = v25->f0x8_16 + 1;
                v28 = (v31 >> 17) & 1 ? v27 : v28;
                v27 = v33;
            }
        }
        v26 = (void *)v26 + 2896;
        v29 = v29 - 1;
    } while (v29 != 0);
    v34 = v28;
    if ((int32_t)v30 >= 0) {
        v35 = v30;
        v36 = v35 * 112;
        v37 = v36 + (uint64_t)g_14753d3fa;
        v38 = *(uint8_t *)v37;
        v39 = v36 + (uint64_t)g_14753d3f0;
        *(ptr_u *)(v39 + ((uint64_t)v38 << 3) + 16) = v3;
        v3->f0x8_16 = v3->f0x8_16 + 1;
        v40 = (uint64_t)v38 + 1;
        if ((int32_t)v28 < 0) {
            *(uint8_t *)v37 = v38 + 2;
        } else {
            v41 = v34 * 112;
            *(uint8_t *)v37 = v38 + 2;
            *(ptr_u *)(v39 + ((uint64_t)v40 << 3) + 16) = (void *)g_14753d3f0 + v41;
            v42 = v41 + (uint64_t)g_14753d3f8;
            *(uint16_u *)v42 = *(uint16_u *)v42 + 1;
            v43 = v41 + (uint64_t)g_14753d3fa;
            v44 = *(uint8_t *)v43;
            *(uint8_t *)v43 = v44 + 1;
            v35 = v34;
            v40 = v44;
        }
        v45 = *(ptr_u *)local_78;
        *(ptr_u *)(g_14753d3f0 + v35 * 112 + ((uint64_t)v40 << 3) + 16) = v45;
        v45->f0x8_16 = v45->f0x8_16 + 1;
    }
    if ((int32_t)v27 >= 1) {
        v46 = 0;
        do {
            if (v34 * 112 != v46) {
                sub_1450f6bb0(g_14753d3f0 + v46);
            }
            v46 = v46 + 112;
        } while ((uint64_t)v27 * 112 != v46);
    }
    if (v27 != 0) {
        return 1;
    }
    sub_1450f6bb0(v25);
    return 1;
}

int32_t sub_1423dfcf0(void)
{
    *(uint32_u *)&g_1475311d0 = 0;
    *(uint64_u *)&g_147531180 = 0x4380000043800000;
    *(uint64_u *)((void *)&g_147531180 + 8) = 0xc3800000c3800000;
    *(v256_u *)&g_147531050 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147531070 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147531090 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475310b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475310d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475310f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147531110 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147531130 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1475311d8 = 0;
    *(uint8_t *)&g_1475311dc = 0;
    *(uint64_u *)&g_147531230 = 0;
    *(v256_u *)&g_147531d88 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147531d28 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147531d48 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147531d68 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147531da2 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147532932 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147532918 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475328f8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475328d8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1475328b8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147532cf2 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147532cd8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147532cb8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147532c98 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147532c78 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1475311e0 = 0xffffffff;
    *(uint32_u *)&g_147531228 = 0;
    return 0;
}
