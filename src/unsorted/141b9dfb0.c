#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b9dfb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1402044c0.h"
#include "unsorted/1402e75d0.h"
#include "unsorted/140307190.h"
#include "unsorted/140313580.h"
#include "unsorted/1409385f0.h"
#include "unsorted/141ab0c80.h"
#include "unsorted/141d11c60.h"
#include "unsorted/142618010.h"
#include "unsorted/143281ca0.h"
#include "unsorted/144e3af50.h"
#include "unsorted/1456fdce0.h"
#include "unsorted/1458beab0.h"
#include "unsorted/145b35720.h"
#include "unsorted/145b5b060.h"
#include "unsorted/145c8eb00.h"
#include "unsorted/145cb57a0.h"

void sub_141b9dfb0(struct s_141b9dfb0_0 *a1)
{
    uint32_t v1, v5, v9, v10, v11, v12, v13, v16, v17, v20, v21, v24, v25, v26, v27, v28, v29, v31, v34,
        v37, v38, v41;
    void *v2, *v3, *v4, *v14, *v15, *v18, *v22, *v32, *v33, *v39, *v42, *v44, *v45, *v46, *v47, *v48,
        *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59;
    uint64_t v6, v30, v36, v40, v43;
    struct s_141ab0c80_0 *v7;
    struct s_141b9dfb0_32 *v8;
    uint128_t v19, v23;
    int16_t v35;
    uint128_t local_68;
    uint8_t local_58[16];

    if (a1->f0x568_32 == 0) {
        return;
    }
    v1 = a1->f0x564_32;
    v2 = (void *)a1 + (int64_t)(int32_t)(v1 != 7 ? v1 + 1 : 0) * 160;
    v3 = v2 + 96;
    v4 = v2 + 120;
    if (*(uint32_u *)v4 == 0) {
        sub_1458beab0(v3, 8);
    }
    v5 = *(uint32_u *)(v2 + 108);
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
            v7 = (struct s_141ab0c80_0 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0);
        }
    }
    v11 = *(uint32_u *)v4;
    if (v11 - 2 > 3) {
        v12 = v11;
    } else {
        if (v7 == NULL) {
            sub_1458beab0(v3, 8);
        } else {
            sub_141d11c60(a1, v7);
            sub_141ab0c80(v7);
        }
        v12 = *(uint32_u *)v4;
    }
    v13 = v12 - 2;
    if (v13 > 6) {
        return;
    }
    switch ((uint64_t)v13) {
    case 0:
        if ((uint8_t)sub_14261ac20(v2 + 116, v7) == 0) {
            sub_1458beab0(v3, 8); return;
        }
        *(uint32_u *)&g_147669040 = *(uint32_u *)&g_14abbef40;
        sub_1458beab0(v3, 3); return;
    case 1:
        v14 = v2 + 116;
        sub_14261acd0(*(uint32_u *)v14);
        sub_14261ad50(*(uint32_u *)v14);
        sub_14261ae50(*(uint32_u *)v14);
        v15 = (void *)a1->f0x58_64;
        if (v15 != NULL) {
            v16 = a1->f0x18_32;
            if (v16 != 0) {
                v17 = *(uint32_u *)v15;
                v18 = (void *)a1->f0x20_64;
                v19 = (uint8_t)v17 & 0x7f;
                v20 = v17 >> 7;
                for (;;) {
                    v21 = v20 & (v16 - 1);
                    v22 = v18 + (uint64_t)v21 * 6416;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v24 != 0) {
                        v25 = (uint16_t)v24;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint32_u *)(v22 + 16 + (uint64_t)v26 * 400) != v17) goto continue_141b9e138;
                            v27 = (v21 << 4) | v26;
                            if (v27 == -1) goto break_b71;
                            sub_14261ae90(*(uint32_u *)v14, v18 + (uint64_t)(v26 & 0xf) * 400 + (uint64_t)(v27 >> 4) * 6416 + (uint64_t)*(uint32_u *)(v2 + 232) * 48 + 56);
                            goto break_b71;
                        continue_141b9e138:
                            v28 = (v25 - 1) & v25;
                            v25 = v28;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                    v20 = v21 + 1;
                }
            }
        }
    break_b71:
        if ((uint8_t)sub_1409385f0(v3) != 0) {
            if ((uint8_t)sub_14261afc0(*(uint32_u *)v14) != 0) {
                sub_14261ad10(*(uint32_u *)v14);
                sub_145b35720();
                sub_1458beab0(v3, 4); return;
            }
        }
        if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_147669040 > 5000) {
            sub_1458beab0(v3, 8); return;
        }
        break;
    case 2:
        v29 = *(uint32_u *)&g_1484ce0a0;
        v30 = 0;
        v31 = 0;
        do {
            v32 = (void *)(sub_143281ca0(v29) + v30);
            if ((*(uint8_t *)(v32 + 285) & 0x10) == 0) goto continue_b24;
            v33 = v32 + 568;
            if (*(uint64_u *)v33 != 0) {
                local_68 = *(uint128_t *)&g_147666b40;
                sub_145b5b060(local_58, v33);
                v34 = *(uint32_u *)&local_58[12];
                v35 = *(uint16_u *)(v32 + 582);
                v36 = (uint64_t)(v34 & 0xf) * 152 + ((uint64_t)(v34 >> 4) * 2448 + *(uint64_u *)local_58);
                *(uint16_u *)(v36 + 160) = v35;
                sub_1402044c0(v32, &local_68, v31, (uint32_t)v35, 1, 0, v36 + 24);
                v29 = *(uint32_u *)&g_1484ce0a0;
            }
        continue_b24:
            v30 = v30 + 752;
            v31 = v31 + 1;
        } while (v30 != 0x3ac0);
        if ((uint8_t)sub_145cb57a0() != 0) {
            sub_1458beab0(v3, 5); return;
        }
        break;
    case 3: case 4:
        break;
    case 5: case 6:
        sub_1456fec70(v3);
        a1->f0x568_32 = a1->f0x568_32 - 1;
        v37 = a1->f0x564_32;
        a1->f0x564_32 = v37 != 7 ? v37 + 1 : 0;
        v38 = *(uint32_u *)&g_147667184;
        if (v38 != 0) {
            v39 = (void *)&g_147667450;
            v40 = (uint64_t)v38 * 976;
            do {
                sub_144e3af50(v39);
                v39 = v39 + 976;
                v40 = v40 - 976;
            } while (v40 != 0);
        }
        *(uint32_u *)&g_147667184 = 0;
        v41 = *(uint32_u *)&g_147669010;
        if (v41 != 0) {
            v42 = *(ptr_u *)&g_147669018;
            v43 = 0;
            do {
                v44 = v42 + v43;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = v44 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = v44 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = v44 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = v44 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = v44 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = v44 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = v44 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = v44 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = v44 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = v44 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = v44 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = v44 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v57 = v44 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v58 = v44 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                    *(uint8_t *)v58 = 128;
                }
                v59 = v44 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                    *(uint8_t *)v59 = 128;
                }
                v43 = v43 + 2448;
            } while ((uint64_t)v41 * 2448 != v43);
        }
        *(uint32_u *)&g_147669014 = 0;
        if (*(uint64_u *)&g_147669020 != 0) {
            sub_145c8eb00(&g_147669020); return;
        }
        break;
    default:
        __unreachable();
    }
    return;
}
