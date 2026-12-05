#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14194d3e0.h"
#include "unsorted/140040120.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140a03670.h"
#include "unsorted/140cb2500.h"
#include "unsorted/140dfc790.h"
#include "unsorted/140fb4030.h"
#include "unsorted/141850b00.h"
#include "unsorted/141e456b0.h"
#include "unsorted/141fb9320.h"
#include "unsorted/142982440.h"
#include "unsorted/144056530.h"
#include "unsorted/144056660.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2360.h"
#include "unsorted/144f97130.h"

void sub_14194d3e0(struct s_14194d3e0_0 *a1)
{
    uint64_t v1, v2;
    struct s_14194d3e0_32 *v3;

    if (a1->f0x28_16 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 3;
            sub_14194d430(*(uint64_u *)(a1->f0x20_64 + v2));
            v3 = *(ptr_u *)(a1->f0x20_64 + v2);
            sub_14194d4b0(v3->f0x0_32, v3->f0x18_8, (void *)v3 + 32);
            v1 = v1 + 1;
        } while (v1 < a1->f0x28_16);
    }
    return;
}

void sub_14194d430(struct s_14194d430_0 *a1)
{
    if (a1->f0x19_8 == 1) {
        sub_14194d480(a1, a1->f0x8_64, a1->f0x10_64);
        if (a1->f0x0_32 != 0xc27bfea1) {
            sub_14194d480(a1, 0xff8de976d00cde0c, 0xff8de976d00cde0c); return;
        }
    }
    return;
}

void sub_14194d480(void *a1, uint64_t a2, uint64_t a3)
{
    sub_144056530(a2, a1 + 48);
    sub_144056660(a3, a1 + 64); return;
}

void sub_14194d4b0(uint32_t a1, uint8_t a2, struct s_141fb9320_2 *a3)
{
    uint8_t v1;
    uint16_t v2, v21, v85;
    void *v3, *v5, *v9, *v12, *v14, *v22, *v25, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v57,
        *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v84;
    uint64_t v4, v6, v7, v8, v23, v29, v40, v42, v50, v51, v67, v69, v77, v78;
    uint32_t v10, v11, v13, v15, v16, v17, v18, v24, v28, v87;
    struct s_14194d4b0_32 *v19;
    struct s_14194d4b0_33 *v20;
    struct s_1429826e0_0 *v26;
    struct s_1429827f0_0 *v27;
    uint128_t v38, v39, v41, v43, v45, v49, v53, v56, v65, v66, v68, v70, v72, v76, v80, v83;
    v256_t v44, v46, v47, v48, v52, v54, v55, v71, v73, v74, v75, v79, v81, v82;
    struct s_140a03670_0 *v86;
    struct s_14194d4b0_34 *v88;
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_84[20];
    uint8_t local_70[24];

    v1 = *(uint8_t *)&g_147bbaa48;
    v2 = *(uint16_u *)&g_147bbaa58;
    *(uint32_u *)local_84 = a1;
    if (v1 == 0) {
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_147bbaa50;
            v4 = 0;
            do {
                if (*(uint32_u *)(v3 + v4) == a1) {
                    return;
                }
                v4 = v4 + 16;
            } while ((uint32_t)v2 << 4 != v4);
        }
    } else if (v2 != 0) {
        v5 = *(ptr_u *)&g_147bbaa50;
        v6 = v2;
        v7 = (uint64_t)v5;
        do {
            v8 = v6 >> 1;
            v9 = (void *)(v7 + (v8 << 4));
            v10 = *(uint32_u *)v9;
            v6 = v10 >= a1 ? v8 : ~v8 + v6;
            v7 = v10 < a1 ? (uint64_t)v9 + 16 : v7;
        } while ((int64_t)v6 > 0);
        if (v7 != (uint64_t)v5 + ((uint32_t)v2 << 4) && *(uint32_u *)v7 == a1) {
            return;
        }
    }
    v11 = *(uint32_u *)(*(uint64_u *)&g_147bbaa28 + ((uint64_t)(a1 % *(uint32_u *)&g_147bbaa30) << 2));
    if (v11 == -1) {
        return;
    }
    v12 = *(ptr_u *)&g_147bbaa18;
    v13 = v11;
    for (;;) {
        v14 = v12 + (uint64_t)v13 * 12;
        if (*(uint32_u *)v14 == a1) break;
        v15 = *(uint32_u *)(v14 + 8);
        if (v15 == -1) {
            return;
        }
        v13 = v15;
    }
    v16 = *(uint32_u *)(v14 + 4);
    if (v16 == -1) {
        return;
    }
    v17 = v16 & 0x3fffff;
    v18 = ((*(uint32_u *)&g_147bba9a4 & 0x3f) << 22) | v17;
    local_88 = v18;
    if (v17 == 0x3fffff) {
        return;
    }
    local_8c = a1;
    v19 = (struct s_14194d4b0_32 *)sub_144da24a0(&g_147bba998, v18);
    if (v19 == NULL) {
        return;
    }
    v20 = (struct s_14194d4b0_33 *)sub_144f97130(56);
    v20->f0x0_64 = 0;
    v20->f0x8_32 = 0;
    v20->f0x10_64 = 0;
    v20->f0x18_32 = 0;
    v20->f0x20_64 = 0;
    v20->f0x28_32 = 0;
    v20->f0x30_8 = 0;
    sub_141fb9320(v20, a2, a3);
    sub_1429826e0((void *)v20 + 16);
    sub_1429827f0((void *)v20 + 32);
    sub_142982900(v20);
    v19->f0x8_64 = (uint64_t)v20;
    *(uint8_t *)&g_147bbaa48 = 0;
    v21 = *(uint16_u *)&g_147bbaa58;
    v22 = *(ptr_u *)&g_147bbaa50;
    if (v21 != *(uint16_u *)&g_147bbaa5a) {
        v23 = v21;
        v24 = local_8c;
        v25 = v22;
        v26 = (void *)v20 + 16;
        v27 = (void *)v20 + 32;
    } else {
        *(ptr_u *)&local_84[4] = (void *)v20 + 16;
        *(ptr_u *)&local_84[12] = (void *)v20 + 32;
        v28 = (uint32_t)v21 + 16;
        v25 = (void *)sub_144d9c140(8, v28 << 4);
        v29 = (uint32_t)v21 << 4;
        memcpy(v25, v22, v29);
        v30 = v25 + v29;
        v31 = v30 + 32;
        v32 = v30 + 48;
        v33 = v30 + 16;
        v34 = v30 + 64;
        v35 = v30 + 80;
        v36 = v30 + 96;
        v37 = v30 + 112;
        v38 = v_shuffle64x2((uint128_t)(uint64_t)v30, (uint128_t)(uint64_t)v33, 0, 2);
        v39 = v_eq64x2(v38, 0);
        v40 = v_truncsats32to16x4(v39);
        v41 = v_eq32x4(v39, v39);
        v42 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v41);
        if (((uint8_t)v42 & 1) != 0) {
            *(uint32_u *)v30 = 0;
        }
        v43 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
        v24 = local_8c;
        if (((uint8_t)(v42 >> 16) & 1) != 0) {
            *(uint32_u *)v33 = 0;
        }
        v44 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v31, (uint128_t)(uint64_t)v32, 0, 2), v38);
        v45 = v_truncsats32to16x8(v_eq64x4(v44, v256(0, 0, 0, 0)));
        v46 = concat256_128(v_truncsats32to16x8(v44), v45);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128) ^ v41) & 1) != 0) {
            *(uint32_u *)v31 = 0;
        }
        v47 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v36, (uint128_t)(uint64_t)v37, 0, 2), v43);
        v48 = concat256_128(v_truncsats32to16x8(v47), v45);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128) ^ v41) >> 16) & 1) != 0) {
            *(uint32_u *)v32 = 0;
        }
        v49 = v_eq64x2(v43, 0);
        v50 = v_truncsats32to16x4(v49);
        v51 = v_truncsats32to16x4((((uint128_t)v50 << 64) | v50) ^ v_eq32x4(v49, v49));
        if (((uint8_t)(v51 >> 32) & 1) != 0) {
            *(uint32_u *)v34 = 0;
        }
        if (((uint8_t)(v51 >> 48) & 1) != 0) {
            *(uint32_u *)v35 = 0;
        }
        v52 = v_eq64x4(v47, v256(0, 0, 0, 0));
        v53 = v_truncsats32to16x8(v52);
        v54 = concat256_128(v53, v53);
        v55 = v_shuffle64x4(v54, v54, 0, 2, 1, 3);
        v56 = v_eq32x4(trunc128_256(v55), trunc128_256(v55));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v55, 128) ^ v56) >> 32) & 1) != 0) {
            *(uint32_u *)v36 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v52, v52, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v56) >> 48) & 1) != 0) {
            *(uint32_u *)v37 = 0;
        }
        v57 = v30 + 160;
        v58 = v30 + 176;
        v59 = v30 + 128;
        v60 = v30 + 144;
        v61 = v30 + 192;
        v62 = v30 + 208;
        v63 = v30 + 224;
        v64 = v30 + 240;
        v65 = v_shuffle64x2((uint128_t)(uint64_t)v59, (uint128_t)(uint64_t)v60, 0, 2);
        v66 = v_eq64x2(v65, 0);
        v67 = v_truncsats32to16x4(v66);
        v68 = v_eq32x4(v66, v66);
        v69 = v_truncsats32to16x4((((uint128_t)v67 << 64) | v67) ^ v68);
        if (((uint8_t)v69 & 1) != 0) {
            *(uint32_u *)v59 = 0;
        }
        v70 = v_shuffle64x2((uint128_t)(uint64_t)v61, (uint128_t)(uint64_t)v62, 0, 2);
        if (((uint8_t)(v69 >> 16) & 1) != 0) {
            *(uint32_u *)v60 = 0;
        }
        v26 = *(ptr_u *)&local_84[4];
        v71 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v57, (uint128_t)(uint64_t)v58, 0, 2), v65);
        v72 = v_truncsats32to16x8(v_eq64x4(v71, v256(0, 0, 0, 0)));
        v73 = concat256_128(v_truncsats32to16x8(v71), v72);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), 128) ^ v68) & 1) != 0) {
            *(uint32_u *)v57 = 0;
        }
        v27 = *(ptr_u *)&local_84[12];
        v74 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v63, (uint128_t)(uint64_t)v64, 0, 2), v70);
        v75 = concat256_128(v_truncsats32to16x8(v74), v72);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v75, v75, 0, 2, 1, 3), 128) ^ v68) >> 16) & 1) != 0) {
            *(uint32_u *)v58 = 0;
        }
        v76 = v_eq64x2(v70, 0);
        v77 = v_truncsats32to16x4(v76);
        v78 = v_truncsats32to16x4((((uint128_t)v77 << 64) | v77) ^ v_eq32x4(v76, v76));
        if (((uint8_t)(v78 >> 32) & 1) != 0) {
            *(uint32_u *)v61 = 0;
        }
        if (((uint8_t)(v78 >> 48) & 1) != 0) {
            *(uint32_u *)v62 = 0;
        }
        v79 = v_eq64x4(v74, v256(0, 0, 0, 0));
        v80 = v_truncsats32to16x8(v79);
        v81 = concat256_128(v80, v80);
        v82 = v_shuffle64x4(v81, v81, 0, 2, 1, 3);
        v83 = v_eq32x4(trunc128_256(v82), trunc128_256(v82));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v82, 128) ^ v83) >> 32) & 1) != 0) {
            *(uint32_u *)v63 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v79, v79, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v83) >> 48) & 1) != 0) {
            *(uint32_u *)v64 = 0;
        }
        if (v22 != NULL) {
            sub_144d9c130(v22);
            v24 = local_8c;
        }
        *(uint16_u *)&g_147bbaa5a = v28;
        *(ptr_u *)&g_147bbaa50 = v25;
        v23 = *(uint16_u *)&g_147bbaa58;
    }
    *(uint16_u *)&g_147bbaa58 = v23 + 1;
    v84 = v25 + ((uint32_t)(uint16_t)v23 << 4);
    *(uint32_u *)v84 = v24;
    *(ptr_u *)(v84 + 8) = v20;
    if (*(uint8_t *)&g_147bbaa48 == 0) {
        v85 = *(uint16_u *)&g_147bbaa58;
        if (v85 != 0) {
            v86 = *(ptr_u *)&g_147bbaa50;
            sub_140a03670(v86, (void *)v86 + ((uint32_t)v85 << 4), v85);
            v24 = local_8c;
        }
        *(uint8_t *)&g_147bbaa48 = 1;
    }
    if (a2 == 0) {
        return;
    }
    v87 = *(uint32_u *)&g_147bbaa68;
    if (v87 != 0) {
        v88 = *(ptr_u *)(*(uint64_u *)&g_147bbaa60 + ((uint64_t)(v24 % v87) << 3));
        for (; v88 != NULL; v88 = v88->f0x8_64) {
            if (v88->f0x0_32 == v24) goto L_b67;
        }
    }
    *(uint8_t *)(sub_1400fb5b0(&g_147bbaa60, local_84) + 4) = 1;
L_b67:
    sub_141e456b0(&g_147bbaaa8, local_70, &local_88);
    sub_142982a10(v26);
    sub_142982c10(v27);
    sub_142982e10(v20);
    return;
}
