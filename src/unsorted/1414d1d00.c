#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414d1d00.h"
#include "unsorted/140003730.h"
#include "unsorted/140005030.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14011c570.h"
#include "unsorted/144e51210.h"
#include "unsorted/144fcc320.h"

void sub_1414d1d00(struct class_14646f4c0 *a1, struct s_1414d2010_2 *a2)
{
    struct s_1414d1d00_32 *v1;

    v1 = (struct s_1414d1d00_32 *)sub_144fcc530();
    if (v1->f0x3528_8 == 0) {
        sub_14011c570((void *)v1 + 0x3528, a2);
        v1->f0x3534_8 = 255;
        v1->f0x3536_16 = 255;
        v1->f0x3535_8 = v1->f0x3535_8 & 0xdf;
        v1->f0x3548_64 = 0xffffffff00000000;
        v1->f0x3550_32 = 0xffffffff;
    }
    sub_1414d1d80(sub_144fcc530(), a1, a2); return;
}

void sub_1414d1d80(struct s_1414d1d80_0 *a1, struct class_14646f4c0 *a2, struct s_1414d2010_2 *a3)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v11, v12;
    void *v2, *v5;
    uint128_t v6;
    uint64_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint8_t local_398[36];
    uint32_t local_374;
    uint8_t local_370[24];
    uint8_t local_358[824];

    local_374 = 0;
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 16;
        v3 = 0;
        for (;;) {
            v4 = v3 & (v1 - 1);
            v5 = v2 + (uint64_t)v4 * 0x3510;
            v6 = *(uint128_t *)v5;
            v7 = movemask8x16(v_eq8x16(v6, 0));
            if (v7 != 0) {
                v8 = (uint16_t)v7;
                do {
                    v9 = ctz32(v8);
                    if (*(uint32_u *)(v5 + 16 + (uint64_t)v9 * 848) != 0) goto continue_1414d1e23;
                    v10 = (v4 << 4) | v9;
                    if (v10 == -1) goto break_1414d1e3c;
                    sub_1414d2010(a2, v2 + (uint64_t)(v10 >> 4) * 0x3510 + (uint64_t)(v9 & 0xf) * 848 + 32, a3); return;
                continue_1414d1e23:
                    v11 = (v8 - 1) & v8;
                    v8 = v11;
                } while (v8 != 0);
            }
            if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
            v3 = v4 + 1;
        }
    }
break_1414d1e3c:
    *(uint64_u *)local_358 = 2;
    *(uint64_u *)&local_358[16] = 0x8080808080808080;
    *(uint64_u *)&local_358[24] = 0x8080808080808080;
    *(uint64_u *)&local_358[416] = 0x8080808080808080;
    *(uint64_u *)&local_358[424] = 0x8080808080808080;
    sub_1414d2010(a2, local_358, a3);
    *(uint64_u *)&local_358[816] = 0;
    sub_144fcccc0(a1, local_370, &local_374, local_358);
    v12 = *(uint32_u *)local_358;
    if (v12 == 0) {
        return;
    }
    v13 = 0;
    do {
        v14 = (uint64_t)local_398 + v13;
        v15 = v14 + 80;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v14 + 81;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v14 + 82;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v14 + 83;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v14 + 84;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v14 + 85;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v14 + 86;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v14 + 87;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v14 + 88;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v14 + 89;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v14 + 90;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v14 + 91;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v14 + 92;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v14 + 93;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v14 + 94;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v14 + 95;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v13 = v13 + 400;
    } while ((uint64_t)v12 * 400 != v13);
    return;
}

void sub_1414d2010(struct class_14646f4c0 *a1, struct s_144fcc8f0_0 *a2, struct s_1414d2010_2 *a3)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v7;
    void *v4, *v6;

    if (a2 == NULL) {
        return;
    }
    v1 = sub_144e51b80(a1);
    v2 = a3->f0x18_32;
    v3 = a1->f0x384_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1->f0x388_64;
    v5 = 0;
    do {
        v6 = v4 + v5;
        v7 = *(uint32_u *)(v6 + 8);
        if ((v7 & ((uint8_t)v1 == 0 ? v2 : 256)) < 256) goto continue_b6;
        if ((v7 & (uint8_t)v2) != 0) {
            sub_144fcc8f0(a2, *(uint64_u *)v6, a1, 0, a3);
        }
    continue_b6:
        v5 = v5 + 24;
    } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 4) != v5);
    return;
}
