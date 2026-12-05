#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b0dcd0.h"
#include "unsorted/140003c30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005030.h"
#include "unsorted/140007340.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/140018d40.h"
#include "unsorted/140019da0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051f40.h"
#include "unsorted/140054850.h"
#include "unsorted/140070be0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400f1680.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/140106fd0.h"
#include "unsorted/14011f640.h"
#include "unsorted/14017eb10.h"
#include "unsorted/140196e10.h"
#include "unsorted/14019a000.h"
#include "unsorted/1401a0620.h"
#include "unsorted/1401f13d0.h"
#include "unsorted/1401f1480.h"
#include "unsorted/1402264d0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140301860.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140410be0.h"
#include "unsorted/14044b290.h"
#include "unsorted/14049de50.h"
#include "unsorted/140576380.h"
#include "unsorted/1406d2aa0.h"
#include "unsorted/140787e30.h"
#include "unsorted/1407f8e40.h"
#include "unsorted/1409df920.h"
#include "unsorted/140a31520.h"
#include "unsorted/140b033a0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/140d344b0.h"
#include "unsorted/140fed2d0.h"
#include "unsorted/1411ccdd0.h"
#include "unsorted/14178a960.h"
#include "unsorted/141922710.h"
#include "unsorted/141bfac00.h"
#include "unsorted/1422dded0.h"
#include "unsorted/14263b340.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/142abf290.h"
#include "unsorted/142ad26a0.h"
#include "unsorted/142ad3240.h"
#include "unsorted/142ad3690.h"
#include "unsorted/142ad3b00.h"
#include "unsorted/142f65de0.h"
#include "unsorted/142f6da50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144f97130.h"
#include "unsorted/145892090.h"
#include "unsorted/145a2a960.h"
#include "unsorted/145ced320.h"
#include "unsorted/145ced3e0.h"
uint64_t std__Xbad_function_call(FD_ANYARGS);

void *sub_142b0dcd0(uint64_t a1, void *a2)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v11, v12, v13;
    uint64_t v2;
    void *v5;
    uint128_t v6;

    if ((uint32_t)a1 == 0) {
        v1 = 0;
        v2 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
        return (void *)(v2 != (uint64_t)((uint32_t)a1 << 4) * 9 ? (uint64_t)a2 + v2 + 20 : 0);
    }
    v3 = 0;
    for (;;) {
        v4 = v3 & (uint32_t)(a1 - 1);
        v5 = ((char *)(a2)) + (uint64_t)v4 * 144;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, 0));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint32_u *)(((char *)(v5)) + ((uint64_t)v9 << 3) + 16) != 0) goto continue_142b0dd14;
                v10 = (v4 << 4) | v9;
                if (v10 == -1) goto break_142b0dd63;
                return (void *)((v10 != -1 ? (uint64_t)(v10 >> 4) * 144 + (uint64_t)a2 + ((uint64_t)(v9 & 0xf) << 3) + 16 : 0) + 4);
            continue_142b0dd14:
                v11 = (v8 - 1) & v8;
                v8 = v11;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
break_142b0dd63:
    v12 = (uint32_t)a1 << 4;
    if (v12 == 0) {
        v1 = 0;
        v2 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
        return (void *)(v2 != (uint64_t)((uint32_t)a1 << 4) * 9 ? (uint64_t)a2 + v2 + 20 : 0);
    }
    v1 = 0;
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 144 + (v1 & 0xf)))) {
            v2 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
            return (void *)(v2 != (uint64_t)((uint32_t)a1 << 4) * 9 ? (uint64_t)a2 + v2 + 20 : 0);
        }
        v13 = v1 + 1;
        v1 = v13;
    } while (v12 != v1);
    v1 = v12;
    v2 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
    return (void *)(v2 != (uint64_t)((uint32_t)a1 << 4) * 9 ? (uint64_t)a2 + v2 + 20 : 0);
}

void *sub_142b0ddd0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11;
    bool v2;
    uint128_t v3, v7;
    void *v6;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3) + 16) + 4);
    }
    v3 = (uint8_t)a3 & 0x7f;
    v4 = a3 >> 7;
    for (;;) {
        v5 = v4 & (a1 - 1);
        v6 = ((char *)(a2)) + (uint64_t)v5 * 144;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + ((uint64_t)v10 << 3) + 16) == a3) {
                    v1 = v10 | (v5 << 4);
                    v2 = v1 == -1;
                    return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3) + 16) + 4);
                }
                v11 = (v9 - 1) & v9;
                v9 = v11;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v4 = v5 + 1;
    }
    v2 = v1 == -1;
    return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3) + 16) + 4);
}

void *sub_142b0de80(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1, *v4, *v9;
    struct s_142b0de80_32 *v2;
    uint32_t v3, v5, v7, v8, v11, v12, v13, v14, v15;
    uint128_t v6, v10;
    bool v16;

    v1 = (void *)sub_142b0ddd0(a1, a2, a3);
    if (v1 != NULL) {
        v2 = ((struct s_140106fd0_42 *)(*(ptr_u *)&g_1498f80b8));
        v3 = v2->f0x30_32;
        if (v3 == 0) {
            return v1;
        }
        v4 = (void *)v2->f0x38_64;
        for (;;) {
            v5 = *(uint32_u *)v1;
            v6 = (uint8_t)v5 & 0x7f;
            v7 = v5 >> 7;
            for (;;) {
                v8 = v7 & (v3 - 1);
                v9 = ((char *)(v4)) + (uint64_t)v8 * 528;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + (v13 << 5)) == v5) goto break_142b0df1f;
                        v14 = (v12 - 1) & v12;
                        v12 = v14;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                    return v1;
                }
                v7 = v8 + 1;
            }
        break_142b0df1f:
            v15 = (v8 << 4) | v13;
            v16 = v15 == -1;
            if (v15 != -1) {
                v1 = (void *)((v16 ? 0 : (v16 ? 0 : ((v13 & 0xf) << 5) + ((uint64_t)(v15 >> 4) * 528 + (uint64_t)v4) + 16) + 8) + 4);
            } else {
                break;
            }
        }
    }
    return v1;
}

int8_t sub_142b0df70(void)
{
    sub_145ced320();
    return 1;
}

void sub_142b0df80(uint64_t a1, void *a2, struct s_142b0f190_1 *a3)
{
    sub_142b0f110(a2, a3); return;
}

void sub_142b0df90(void)
{
    sub_142b0dfa0(); return;
}

void sub_142b0dfa0(void)
{
    struct s_142ad26b0_0 *v1;

    sub_142b0dfe0();
    v1 = ((struct s_142ad26b0_0 *)(*(ptr_u *)&g_1498f80a8));
    if (v1 != NULL) {
        sub_142ad26b0(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_1498f80a8 = 0;
    return;
}

void sub_142b0dfe0(void)
{
    uint64_t v1, v4, v23, v40, v43;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38,
        *v39, *v42, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57,
        *v58, *v59;
    uint32_t v3, v22, v41;
    uint8_t local_68[80];

    sub_142b0e430();
    *(uint32_u *)local_68 = 0;
    *(v256_u *)&local_68[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_68[40] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[72] = 0;
    *(uint128_u *)&g_1498f80c0 = *(uint128_u *)local_68;
    sub_145a2a960(((struct s_140e39ba0_0 *)(&g_1498f80d0)), ((struct s_140058f30_0 *)(&local_68[16])));
    sub_142b0e490(((struct s_140003fc0_0 *)(&g_1498f80e0)), ((struct s_140003fc0_0 *)(&local_68[32])));
    sub_142b0e6c0(((struct s_140003fc0_0 *)(&g_1498f80f0)), ((struct s_140003fc0_0 *)(&local_68[48])));
    sub_142b0e8f0(((struct s_140003fc0_0 *)(&g_1498f8100)), ((struct s_140003fc0_0 *)(&local_68[64])));
    sub_142ad3b00(((struct s_140003fc0_0 *)(&local_68[64])));
    v1 = *(uint64_u *)&local_68[72];
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&local_68[64] = 0;
    *(uint64_u *)&local_68[72] = 0;
    v2 = *(ptr_u *)&local_68[56];
    v3 = *(uint32_u *)&local_68[48];
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 528;
        } while ((uint64_t)v3 * 528 != v4);
        v2 = *(ptr_u *)&local_68[56];
    }
    *(uint32_u *)&local_68[52] = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&local_68[48] = 0;
    *(uint64_u *)&local_68[56] = 0;
    v21 = *(ptr_u *)&local_68[40];
    v22 = *(uint32_u *)&local_68[32];
    if (v22 != 0) {
        v23 = 0;
        do {
            v24 = ((char *)(v21)) + v23;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v24)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v24)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v24)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v24)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v24)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v24)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v24)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v24)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v24)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v24)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v24)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v24)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v24)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v24)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v24)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v23 = v23 + 528;
        } while ((uint64_t)v22 * 528 != v23);
        v21 = *(ptr_u *)&local_68[40];
    }
    *(uint32_u *)&local_68[36] = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    *(uint32_u *)&local_68[32] = 0;
    *(uint64_u *)&local_68[40] = 0;
    *(uint32_u *)&local_68[20] = 0;
    v40 = *(uint64_u *)&local_68[24];
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    sub_142ad3690();
    *(uint64_u *)&g_1498f80b8 = 0;
    sub_142ad3240();
    sub_140c7bd70(((struct s_140054850_0 *)(&g_1498f8130)));
    v41 = *(uint32_u *)&g_1498f8030;
    if (v41 != 0) {
        v42 = *(ptr_u *)&g_1498f8038;
        v43 = 0;
        do {
            v44 = ((char *)(v42)) + v43;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v44)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v44)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v44)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v44)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v44)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v44)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v44)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v44)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v44)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v44)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v44)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v44)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v44)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v44)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v44)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v43 = v43 + 144;
        } while (((uint64_t)v41 << 4) + ((uint64_t)v41 << 7) != v43);
    }
    *(uint32_u *)&g_1498f8034 = 0;
    sub_142b0ea40(0);
    return;
}

void sub_142b0e430(void)
{
    uint32_t v1;

    if (*(uint32_u *)&g_1498f8054 != 0) {
        v1 = *(uint32_u *)*(uint64_u *)&g_1498f8058;
        *(uint32_u *)&g_1498f8054 = 0;
        if (v1 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149e25350)));
            *(uint32_u *)&g_149e254a0 = v1;
            *(uint32_u *)&g_149e2549c = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e25350))); return;
        }
    }
    return;
}

struct s_142b0e490_0 *sub_142b0e490(struct s_142b0e490_0 *a1, struct s_142b0e490_1 *a2)
{
    uint32_t v1, v2, v4, v11, v17, v24, v25, v29, v30;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v20, v23, v26;
    void *v15, *v18, *v19, *v21, *v22, *v27;
    uint128_t v28;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_140248650(a1);
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        v11 = a1->f0x0_32;
        if (v11 >= v4) {
            v12 = v11;
        } else {
            v13 = a1->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v12 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v14 = sub_144d9c140(16, v12 * 528);
            a1->f0x8_64 = v14;
            if (v14 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v15 = (void *)a1->f0x8_64;
        v16 = 0;
        do {
            *(uint64_u *)(((char *)(v15)) + v16) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v15)) + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 528;
        } while (v12 * 528 != v16);
        v17 = a2->f0x0_32;
        if (v17 != 0) {
            v18 = (void *)a2->f0x8_64;
            v19 = v18;
            do {
                v20 = 0;
                do {
                    v21 = ((char *)(v19)) + v20;
                    if (sub_overflow_s8(0, *(uint8_t *)v21)) goto continue_b19;
                    v22 = (void *)a1->f0x8_64;
                    v23 = (uint64_t)v19 + 16 + (v20 << 5);
                    v24 = *(uint32_u *)v23;
                    v25 = a1->f0x0_32 - 1;
                    v26 = (v24 >> 7) & v25;
                    for (;;) {
                        v27 = ((char *)(v22)) + v26 * 528;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        if (v29 != 0) break;
                        v26 = ((uint32_t)v26 + 1) & v25;
                    }
                    v30 = ctz32(v29);
                    *(uint8_t *)(((char *)(v27)) + v30) = (uint8_t)v24 & 0x7f;
                    *(v256_u *)(((char *)(v27)) + (v30 << 5) + 16) = *(v256_u *)v23;
                    *(uint8_t *)v21 = 128;
                continue_b19:
                    v20 = v20 + 1;
                } while (v20 != 16);
                v19 = ((char *)(v19)) + 528;
            } while ((uint64_t)v19 != (uint64_t)v17 * 528 + (uint64_t)v18);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = ((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 4));
    }
    a2->f0x0_32 = 0;
    return a1;
}

struct s_142b0e6c0_0 *sub_142b0e6c0(struct s_142b0e6c0_0 *a1, struct s_142b0e6c0_1 *a2)
{
    uint32_t v1, v2, v4, v11, v17, v24, v25, v29, v30;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v20, v23, v26;
    void *v15, *v18, *v19, *v21, *v22, *v27;
    uint128_t v28;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_140248650(a1);
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        v11 = a1->f0x0_32;
        if (v11 >= v4) {
            v12 = v11;
        } else {
            v13 = a1->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v12 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v14 = sub_144d9c140(16, v12 * 528);
            a1->f0x8_64 = v14;
            if (v14 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v15 = (void *)a1->f0x8_64;
        v16 = 0;
        do {
            *(uint64_u *)(((char *)(v15)) + v16) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v15)) + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 528;
        } while (v12 * 528 != v16);
        v17 = a2->f0x0_32;
        if (v17 != 0) {
            v18 = (void *)a2->f0x8_64;
            v19 = v18;
            do {
                v20 = 0;
                do {
                    v21 = ((char *)(v19)) + v20;
                    if (sub_overflow_s8(0, *(uint8_t *)v21)) goto continue_b19;
                    v22 = (void *)a1->f0x8_64;
                    v23 = (uint64_t)v19 + 16 + (v20 << 5);
                    v24 = *(uint32_u *)v23;
                    v25 = a1->f0x0_32 - 1;
                    v26 = (v24 >> 7) & v25;
                    for (;;) {
                        v27 = ((char *)(v22)) + v26 * 528;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        if (v29 != 0) break;
                        v26 = ((uint32_t)v26 + 1) & v25;
                    }
                    v30 = ctz32(v29);
                    *(uint8_t *)(((char *)(v27)) + v30) = (uint8_t)v24 & 0x7f;
                    *(v256_u *)(((char *)(v27)) + (v30 << 5) + 16) = *(v256_u *)v23;
                    *(uint8_t *)v21 = 128;
                continue_b19:
                    v20 = v20 + 1;
                } while (v20 != 16);
                v19 = ((char *)(v19)) + 528;
            } while ((uint64_t)v19 != (uint64_t)v17 * 528 + (uint64_t)v18);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = ((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 4));
    }
    a2->f0x0_32 = 0;
    return a1;
}

struct s_142b0e8f0_0 *sub_142b0e8f0(struct s_142b0e8f0_0 *a1, struct s_142b0e8f0_1 *a2)
{
    uint64_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t v2, v3, v4;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_142ad3b00(a1);
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if ((((v3 & 0xfffffff) == 0) & (v2 != 0)) != 1) {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v11 = (uint64_t)v4 * 784;
        v12 = sub_144d9c140(16, v11);
        a1->f0x8_64 = v12;
        if (v12 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v4;
        v13 = 0;
        do {
            *(uint64_u *)(v12 + v13) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v12 + v13))) + 8) = 0x8080808080808080;
            v13 = v13 + 784;
        } while (v11 != v13);
        sub_142b0eca0(a1, a2);
    }
    return a1;
}

void sub_142b0ea40(uint8_t a1)
{
    uint32_t v1, v2, v4, v10, v12, v13, v14, v17, v19;
    uint64_t v3, v6, v15, v16, v18, v20, v21;
    void *v5, *v9, *v11, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34,
        *v35, *v36, *v37;
    struct s_142b0ea40_32 *v7, *v8;

    *(uint8_t *)&g_1498f8088 = a1;
    if (a1 != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1498f8098;
    v2 = *(uint32_u *)&g_1498f80a0;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)&g_1498f8090;
            v6 = v3 << 3;
            v7 = ((struct s_142b0ea40_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b6;
            do {
                v8 = (struct s_142b0ea40_32 *)v7->f0x8_64;
                sub_144d9c130(((uint64_t)(v7)));
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = *(ptr_u *)&g_1498f8090;
        continue_b6:
            *(uint64_u *)(((char *)(v5)) + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    *(uint32_u *)&g_1498f80a0 = 0;
    sub_144ec8b40();
    v9 = (void *)sub_140c1a840();
    v10 = *(uint32_u *)&g_1498f8140;
    v11 = *(ptr_u *)&g_1498f8148;
    v12 = v10 << 4;
    if (v12 == 0) {
        v13 = 0;
    } else {
        v13 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) break;
            v14 = v13 + 1;
            if (v12 == v14) {
                v13 = v12;
                break;
            }
            v13 = v14;
        }
    }
    v15 = (uint64_t)v12 * 9;
    v16 = (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3);
    if (v16 == v15) {
        v17 = v10;
    } else {
        v18 = v16 + 16;
        do {
            sub_1401f13d0(v9, *(uint32_u *)(((char *)(v11)) + v18 + 4));
            if (v13 == v12) {
                v19 = v12;
                goto continue_b24;
            }
            v19 = v13 + 1;
            for (;;) {
                if (v19 >= v12) {
                    if (v19 == v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v19 >> 4) * 144 + (v19 & 0xf)))) goto continue_b24;
                v19 = v19 + 1;
            }
            v19 = v12;
        continue_b24:
            v18 = (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 16;
            v13 = v19;
        } while (v18 != v15 + 16);
        v17 = *(uint32_u *)&g_1498f8140;
        v11 = *(ptr_u *)&g_1498f8148;
    }
    if (v17 == 0) {
        *(uint32_u *)&g_1498f8144 = 0;
        return;
    }
    v20 = v17;
    v21 = 0;
    do {
        v22 = ((char *)(v11)) + v21;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v22)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v22)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v22)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v22)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v22)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v22)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v22)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v22)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v22)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = ((char *)(v22)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = ((char *)(v22)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = ((char *)(v22)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = ((char *)(v22)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = ((char *)(v22)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = ((char *)(v22)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v21 = v21 + 144;
    } while ((v20 << 4) + (v20 << 7) != v21);
    *(uint32_u *)&g_1498f8144 = 0;
    return;
}

void sub_142b0eca0(struct s_142b0eca0_0 *a1, struct s_142b0eca0_1 *a2)
{
    uint32_t v1, v9, v10, v11, v15, v16, v19, v20, v23, v35, v41, v43, v47, v51;
    void *v2, *v3, *v5, *v7, *v8, *v17, *v18, *v21, *v22, *v33, *v36, *v37, *v39, *v42, *v45, *v49, *v50,
        *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68;
    uint64_t v4, v6, v12, v13, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v38, v40, v44, v48, v52;
    uint128_t v14, v46;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = v2;
        do {
            v4 = 0;
            do {
                v5 = ((char *)(v3)) + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b4;
                v6 = (uint64_t)v3 + 16 + v4 * 48;
                v7 = (void *)(v6 + 16);
                v8 = (void *)(v6 + 20);
                v9 = *(uint32_u *)v6;
                v10 = a1->f0x0_32;
                v11 = (v10 - 1) & (v9 >> 7);
                v12 = v10;
                do {
                    v13 = a1->f0x8_64 + (uint64_t)v11 * 784;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                    if (v15 == 0) goto continue_b65;
                    v16 = ctz32(v15);
                    *(uint8_t *)(v13 + v16) = (uint8_t)v9 & 0x7f;
                    v17 = (void *)(v13 + v16 * 48);
                    *(uint32_u *)(((char *)(v17)) + 16) = *(uint32_u *)v6;
                    *(uint8_t *)(((char *)(v17)) + 24) = *(uint8_t *)(v6 + 8);
                    v18 = ((char *)(v17)) + 32;
                    *(uint128_u *)v18 = 0;
                    v19 = *(uint32_u *)v8;
                    v20 = *(uint32_u *)v7;
                    if ((((v20 & 0xfffffff) == 0) & (v19 != 0)) != 1) {
                        *(uint32_u *)v18 = v20;
                        *(uint32_u *)(((char *)(v17)) + 36) = v19;
                        *(uint32_u *)v8 = 0;
                        v21 = (void *)(v6 + 24);
                        *(uint64_u *)(((char *)(v17)) + 40) = *(uint64_u *)v21;
                        *(uint64_u *)v21 = 0;
                        v22 = v7;
                    } else {
                        if (v19 < 14) {
                            v23 = 1;
                        } else {
                            v24 = mulhi_u64((uint64_t)v19 * 100 + 86, 0x2f149902f149903) - 1;
                            v25 = (v24 >> 1) | v24;
                            v26 = (v25 >> 2) | v25;
                            v27 = (v26 >> 4) | v26;
                            v28 = (v27 >> 8) | v27;
                            v29 = (v28 >> 16) | v28;
                            v23 = (((v29 >> 32) | v29) + 1) >> 4;
                        }
                        v30 = v23;
                        v31 = (v30 << 4) + (v30 << 7);
                        v32 = sub_144d9c140(16, v31);
                        v33 = ((char *)(v17)) + 40;
                        *(uint64_u *)v33 = v32;
                        if (v32 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v18 = v23;
                        v34 = 0;
                        do {
                            *(uint64_u *)(v32 + v34) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v32 + v34))) + 8) = 0x8080808080808080;
                            v34 = v34 + 144;
                        } while (v31 != v34);
                        v35 = *(uint32_u *)v7;
                        if (v35 != 0) {
                            v36 = *(ptr_u *)(v6 + 24);
                            v37 = v36;
                            do {
                                v38 = 0;
                                do {
                                    v39 = ((char *)(v37)) + v38;
                                    if (sub_overflow_s8(0, *(uint8_t *)v39)) goto continue_b22;
                                    v40 = (uint64_t)v37 + (v38 << 3) + 16;
                                    v41 = *(uint32_u *)v40;
                                    v42 = *(ptr_u *)v33;
                                    v43 = *(uint32_u *)v18 - 1;
                                    v44 = (v41 >> 7) & v43;
                                    for (;;) {
                                        v45 = ((char *)(v42)) + v44 * 144;
                                        v46 = *(uint128_t *)v45;
                                        v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                                        if (v47 != 0) break;
                                        v44 = ((uint32_t)v44 + 1) & v43;
                                    }
                                    v48 = ctz32(v47);
                                    *(uint8_t *)(((char *)(v45)) + v48) = (uint8_t)v41 & 0x7f;
                                    *(uint64_u *)(((char *)(v45)) + (v48 << 3) + 16) = *(uint64_u *)v40;
                                    *(uint8_t *)v39 = 128;
                                continue_b22:
                                    v38 = v38 + 1;
                                } while (v38 != 16);
                                v37 = ((char *)(v37)) + 144;
                            } while ((uint64_t)v37 != (uint64_t)v35 * 144 + (uint64_t)v36);
                        }
                        *(uint32_u *)(((char *)(v17)) + 36) = *(uint32_u *)v8;
                        v22 = v8;
                    }
                    *(uint32_u *)v22 = 0;
                    *(uint128_u *)(((char *)(v17)) + 48) = *(uint128_u *)(v6 + 32);
                    *(uint8_t *)v5 = 128;
                    v49 = (void *)(v6 + 24);
                    v50 = *(ptr_u *)v49;
                    v51 = *(uint32_u *)v7;
                    if (v51 != 0) {
                        v52 = 0;
                        do {
                            v53 = ((char *)(v50)) + v52;
                            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                                *(uint8_t *)v53 = 128;
                            }
                            v54 = ((char *)(v53)) + 1;
                            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                                *(uint8_t *)v54 = 128;
                            }
                            v55 = ((char *)(v53)) + 2;
                            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                                *(uint8_t *)v55 = 128;
                            }
                            v56 = ((char *)(v53)) + 3;
                            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                                *(uint8_t *)v56 = 128;
                            }
                            v57 = ((char *)(v53)) + 4;
                            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                                *(uint8_t *)v57 = 128;
                            }
                            v58 = ((char *)(v53)) + 5;
                            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                                *(uint8_t *)v58 = 128;
                            }
                            v59 = ((char *)(v53)) + 6;
                            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                                *(uint8_t *)v59 = 128;
                            }
                            v60 = ((char *)(v53)) + 7;
                            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                                *(uint8_t *)v60 = 128;
                            }
                            v61 = ((char *)(v53)) + 8;
                            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                                *(uint8_t *)v61 = 128;
                            }
                            v62 = ((char *)(v53)) + 9;
                            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                                *(uint8_t *)v62 = 128;
                            }
                            v63 = ((char *)(v53)) + 10;
                            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                                *(uint8_t *)v63 = 128;
                            }
                            v64 = ((char *)(v53)) + 11;
                            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                                *(uint8_t *)v64 = 128;
                            }
                            v65 = ((char *)(v53)) + 12;
                            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                                *(uint8_t *)v65 = 128;
                            }
                            v66 = ((char *)(v53)) + 13;
                            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                                *(uint8_t *)v66 = 128;
                            }
                            v67 = ((char *)(v53)) + 14;
                            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                                *(uint8_t *)v67 = 128;
                            }
                            v68 = ((char *)(v53)) + 15;
                            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                                *(uint8_t *)v68 = 128;
                            }
                            v52 = v52 + 144;
                        } while (((uint64_t)v51 << 4) + ((uint64_t)v51 << 7) != v52);
                        v50 = *(ptr_u *)v49;
                    }
                    *(uint32_u *)v8 = 0;
                    if (v50 != NULL) {
                        sub_144d9c130(((uint64_t)(v50)));
                    }
                    *(uint32_u *)v7 = 0;
                    *(uint64_u *)v49 = 0;
                    v12 = a1->f0x0_32;
                continue_b65:
                    v11 = (v11 + 1) & (uint32_t)(v12 - 1);
                } while ((uint16_t)v15 == 0);
            continue_b4:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = ((char *)(v3)) + 784;
        } while ((uint64_t)v3 != (uint64_t)v1 * 784 + (uint64_t)v2);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}

void sub_142b0f110(void *a1, struct s_142b0f190_1 *a2)
{
    struct s_142b0f110_32 *v1;

    if (*(uint64_u *)&g_1498f80a8 != 0) {
        return;
    }
    v1 = (struct s_142b0f110_32 *)sub_144f97130(168);
    v1->f0xa0_64 = 0;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 128) = v256(0, 0, 0, 0);
    sub_142b0f190(a1, a2, v1);
    *(ptr_u *)&g_1498f80a8 = v1;
    sub_142b0f2b0(); return;
}

void sub_142b0f190(void *a1, struct s_142b0f190_1 *a2, void *a3)
{
    uint64_t v1;
    int32_t v2;
    struct s_1409df920_2 *v3;
    uint8_t local_1d8[8];
    uint8_t local_1d0[9];
    uint8_t local_1b8[127];
    uint8_t local_138[256];

    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    v1 = VCALL(a1, 100)(a1, a2->f0x8_32);
    v2 = (uint32_t)VCALL(a1, 93)(a1, a2->f0x8_32);
    v3 = (struct s_1409df920_2 *)sub_144f97130((int64_t)v2);
    VCALL(a1, 10)(a1, v1, v3, (uint32_t)v2);
    sub_145ced3e0(((struct s_140107cf0_0 *)(local_1d0)));
    *(uint8_t *)&local_1d0[8] = *(uint8_t *)&local_1d0[8] | 1;
    *(ptr_u *)local_1b8 = a3;
    *(uint64_u *)&local_1b8[8] = 0;
    *(uint32_u *)&local_1b8[120] = 0;
    *(uint32_u *)&local_1b8[123] = 0;
    sub_1409df920(((struct s_140107cf0_0 *)(local_1d0)), local_1d8, v3, (uint32_t)v2, ((uint64_t)(local_138)), ((uint64_t)(local_1b8)));
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    VCALL(a1, 17)(a1, v1);
    return;
}

uint64_t sub_142b0f2b0(void)
{
    uint64_t v1, v10, v29, v30, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v65,
        v66, v71, v79, v88, v89, v90, v91, v92, v93, v94, v95, v97, v101, v104, v107, v119, v120, v121,
        v122, v123, v124, v125, v126, v128, v132, v135, v138, v147, v148, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v163, v165, v170, v190, v210, v227, v228, v229, v230, v236, v239, v258,
        v275, v277, v278;
    struct s_142b0f2b0_32 *v2;
    uint32_t v3, v5, v6, v7, v8, v9, v12, v14, v15, v16, v17, v18, v20, v23, v24, v25, v26, v27, v28,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v58, v59, v64, v68, v75, v77,
        v83, v84, v87, v98, v105, v106, v110, v111, v115, v116, v118, v129, v136, v137, v141, v142, v145,
        v146, v151, v161, v169, v189, v209, v233, v238, v257, v276;
    void *v4, *v11, *v13, *v21, *v57, *v60, *v61, *v62, *v63, *v72, *v73, *v74, *v76, *v78, *v80, *v81,
        *v82, *v85, *v86, *v96, *v99, *v100, *v102, *v103, *v108, *v112, *v113, *v114, *v117, *v127, *v130,
        *v131, *v133, *v134, *v139, *v143, *v144, *v149, *v150, *v162, *v164, *v166, *v167, *v168, *v171,
        *v172, *v173, *v174, *v175, *v176, *v177, *v178, *v179, *v180, *v181, *v182, *v183, *v184, *v185,
        *v186, *v187, *v188, *v191, *v192, *v193, *v194, *v195, *v196, *v197, *v198, *v199, *v200, *v201,
        *v202, *v203, *v204, *v205, *v206, *v207, *v208, *v211, *v212, *v213, *v214, *v215, *v216, *v217,
        *v218, *v219, *v220, *v221, *v222, *v223, *v224, *v225, *v226, *v231, *v232, *v234, *v235, *v237,
        *v240, *v241, *v242, *v243, *v244, *v245, *v246, *v247, *v248, *v249, *v250, *v251, *v252, *v253,
        *v254, *v255, *v256, *v259, *v260, *v261, *v262, *v263, *v264, *v265, *v266, *v267, *v268, *v269,
        *v270, *v271, *v272, *v273, *v274;
    uint8_t v19, v70;
    uint128_t v22, v67, v109, v140;
    uint16_t v69;
    uint64_t local_138;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_fc;
    uint8_t local_f8[144];

    v1 = sub_142b10500(((void *)(&g_1463259a0)), ((struct s_1407f8fb0_32 *)(*(uint64_u *)&g_1498f80a8 + 48)), 0, ((uint64_t)(&g_1498f80c0)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    *(ptr_u *)&g_1498f80b8 = (void *)&g_1498f80c0;
    v2 = ((struct s_14019a870_32 *)(*(ptr_u *)&g_1498f80a8));
    v3 = v2->f0x58_32;
    v4 = (void *)v2->f0x60_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 784 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v8 = v5;
                goto L_b11;
            }
            v6 = v7;
        }
    }
    if (v6 == v5) {
        v8 = v5;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 784 + (v6 & 0xf)))) {
                v8 = v6;
                goto L_b11;
            }
            v9 = v6 + 1;
            v6 = v9;
        } while (v5 != v6);
        v8 = v5;
    }
L_b11:
    local_128 = v8;
    v1 = (uint64_t)(v3 & 0xfffffff) * 784;
    v10 = (uint64_t)(v8 >> 4) * 784 + (v8 & 0xf) * 48;
    if (v10 == v1) {
        return v1;
    }
    local_12c = v5;
    local_118 = (uint64_t)v4;
    v11 = ((char *)(v4)) + (v10 + 16);
    v12 = v5;
    do {
        *(uint32_u *)local_f8 = 0;
        *(uint64_u *)&local_f8[72] = 0;
        *(ptr_u *)&local_f8[80] = v11;
        *(v256_u *)&local_f8[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[8] = v256(0, 0, 0, 0);
        if ((uint8_t)sub_142b10500(v11, ((struct s_1407f8fb0_32 *)(((char *)(v11)) + 8)), ((struct s_1400095e0_32 *)(((char *)((void *)v2)) + 48)), ((uint64_t)(local_f8))) != 0) {
            for (;;) {
                v13 = *(ptr_u *)&g_1498f8118;
                v14 = *(uint32_u *)&g_1498f8110;
                local_138 = (uint64_t)v13;
                if (v14 == 0) {
                    v15 = 0;
                    v16 = 0;
                } else {
                    v17 = v14 - 1;
                    v18 = *(uint32_u *)*(uint64_u *)&local_f8[80];
                    v19 = (uint8_t)v18 & 0x7f;
                    v20 = (v18 >> 7) & v17;
                    for (;;) {
                        v21 = ((char *)(v13)) + (uint64_t)v20 * 1424;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v23 != 0) {
                            v24 = (uint16_t)v23;
                            do {
                                v25 = ctz32(v24);
                                if (*(uint32_u *)(((char *)(v21)) + 16 + (uint64_t)v25 * 88) != v18) goto continue_142b0f4b0;
                                v12 = local_12c;
                                v4 = (void *)local_118;
                                v26 = v14 << 4;
                                v27 = v25 | (v20 << 4);
                                if (v27 == v26) {
                                    v28 = v26;
                                    v29 = v28 >> 4;
                                    v30 = v28 & 0xf;
                                    goto break_b225;
                                }
                                v31 = v27;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)((v31 & 0xf) + ((uint64_t)(v31 >> 4) * 1424 + local_138)))) goto continue_142b10047;
                                    v32 = v31;
                                    v29 = v32 >> 4;
                                    v30 = v32 & 0xf;
                                    goto break_b225;
                                continue_142b10047:
                                    v33 = v31 + 1;
                                    v31 = v33;
                                } while (v26 != v31);
                                v34 = v26;
                                v29 = v34 >> 4;
                                v30 = v34 & 0xf;
                                goto break_b225;
                            continue_142b0f4b0:
                                v35 = (v24 - 1) & v24;
                                v24 = v35;
                            } while (v24 != 0);
                        }
                        v36 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                        if (v36 != 0) break;
                        v20 = (v20 + 1) & v17;
                        v13 = (void *)local_138;
                    }
                    v37 = *(uint32_u *)&g_1498f8114;
                    if (v37 != v14 * 1392 / 100) {
                        v38 = ctz32(v36);
                        *(uint8_t *)(((char *)(v21)) + v38) = v19;
                        *(uint32_u *)&g_1498f8114 = *(uint32_u *)&g_1498f8114 + 1;
                        v39 = (v20 << 4) | v38;
                        v40 = *(uint32_u *)&g_1498f8110 << 4;
                        local_138 = *(uint64_u *)&g_1498f8118;
                        if (v39 != v40) {
                            v12 = local_12c;
                            v4 = (void *)local_118;
                            v41 = v39;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v41 & 0xf) + ((uint64_t)(v41 >> 4) * 1424 + local_138)))) break;
                                v42 = v41 + 1;
                                if (v40 == v42) {
                                    v41 = v40;
                                    break;
                                }
                                v41 = v42;
                            }
                        } else {
                            v41 = v39;
                            v12 = local_12c;
                            v4 = (void *)local_118;
                        }
                        v30 = v41 & 0xf;
                        v29 = v41 >> 4;
                        v43 = v30 * 88 + (v29 * 1424 + local_138);
                        *(uint32_u *)(v43 + 16) = *(uint32_u *)*(uint64_u *)&local_f8[80];
                        *(uint32_u *)(v43 + 24) = 0;
                        *(v256_u *)(v43 + 32) = v256(0, 0, 0, 0);
                        *(v256_u *)(v43 + 64) = v256(0, 0, 0, 0);
                        *(uint64_u *)(v43 + 96) = 0;
                        break;
                    }
                    v15 = v37;
                    v16 = v14;
                }
                v44 = v15 << 1;
                v45 = mulhi_u64((uint64_t)(v44 < 17 ? 16 : v44) * 100 + 86, 0x2f149902f149903) - 1;
                v46 = (v45 >> 1) | v45;
                v47 = (v46 >> 2) | v46;
                v48 = (v47 >> 4) | v47;
                v49 = (v48 >> 8) | v48;
                v50 = ((v49 >> 16) | v49) + 1;
                v51 = (v50 >> 4) * 1424;
                v52 = sub_144d9c140(16, v51);
                *(uint64_u *)&g_1498f8118 = v52;
                *(uint32_u *)&g_1498f8110 = (uint32_t)(v50 >> 4);
                v53 = 0;
                do {
                    *(uint64_u *)(v52 + v53) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v52 + v53))) + 8) = 0x8080808080808080;
                    v53 = v53 + 1424;
                } while (v51 != v53);
                if (v16 != 0) {
                    v54 = local_138;
                    *(uint64_u *)&local_f8[104] = (uint64_t)v16 * 1424 + v54;
                    do {
                        local_110 = v54;
                        *(uint64_u *)&local_f8[112] = v54 + 16;
                        v55 = 0;
                        do {
                            local_120 = v55;
                            if (sub_overflow_s8(0, *(uint8_t *)(v54 + v55))) goto continue_b32;
                            v56 = *(uint64_u *)&local_f8[112] + local_120 * 88;
                            v57 = (void *)(v56 + 40);
                            v58 = *(uint32_u *)v56;
                            *(uint64_u *)&local_f8[136] = v56 + 8;
                            v59 = *(uint32_u *)&g_1498f8110;
                            *(ptr_u *)&local_f8[128] = v57;
                            v60 = (void *)(v56 + 56);
                            *(ptr_u *)&local_f8[88] = v60;
                            local_fc = ((uint64_t)v58 & 0xffffffffffffff00) | ((uint8_t)v58 & 0x7f);
                            v61 = (void *)(v56 + 44);
                            *(ptr_u *)&local_f8[96] = v61;
                            v62 = (void *)(v56 + 60);
                            v63 = (void *)(v56 + 72);
                            local_108 = (uint64_t)v62;
                            *(ptr_u *)&local_f8[120] = v63;
                            v64 = (v59 - 1) & (v58 >> 7);
                            v65 = v59;
                            do {
                                v66 = *(uint64_u *)&g_1498f8118 + (uint64_t)v64 * 1424;
                                v67 = *(uint128_t *)v66;
                                v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                                if (v68 == 0) {
                                    v69 = v68;
                                    goto continue_b210;
                                }
                                v70 = local_fc;
                                v71 = ctz32(v68);
                                local_124 = v68;
                                *(uint8_t *)(v66 + v71) = v70;
                                v72 = (void *)(v66 + v71 * 88);
                                *(uint32_u *)(((char *)(v72)) + 16) = *(uint32_u *)v56;
                                *(uint128_u *)(((char *)(v72)) + 24) = *(uint128_u *)*(uint64_u *)&local_f8[136];
                                v73 = ((char *)(v72)) + 40;
                                *(uint128_u *)v73 = 0;
                                v74 = (void *)(v56 + 28);
                                v75 = *(uint32_u *)v74;
                                v76 = (void *)(v56 + 24);
                                v77 = *(uint32_u *)v76;
                                if (((v77 != 0) | (v75 == 0)) != 1) {
                                    sub_145892090(((struct s_140e39ba0_0 *)(v73)), v75);
                                    v78 = ((char *)(v72)) + 48;
                                    memcpy(((void *)(*(uint64_u *)v78)), ((void *)(*(uint64_u *)(v56 + 32))), (uint64_t)*(uint32_u *)v74 << 3);
                                    v79 = *(uint64_u *)v78;
                                    *(uint64_u *)v73 = *(uint64_u *)v76;
                                    *(uint64_u *)v76 = 0;
                                    if (v79 != 0) {
                                        sub_144d9c130(v79);
                                    }
                                } else {
                                    *(uint32_u *)v73 = v77;
                                    *(uint32_u *)(((char *)(v72)) + 44) = v75;
                                    *(uint32_u *)v74 = 0;
                                }
                                v80 = ((char *)(v72)) + 48;
                                *(uint64_u *)v80 = 0;
                                v81 = (void *)(v56 + 32);
                                *(uint64_u *)v80 = *(uint64_u *)v81;
                                *(uint64_u *)v81 = 0;
                                *(uint32_u *)v76 = 0;
                                v82 = ((char *)(v72)) + 56;
                                *(uint128_u *)v82 = 0;
                                v83 = *(uint32_u *)v61;
                                v84 = *(uint32_u *)v57;
                                if ((((v84 & 0xfffffff) == 0) & (v83 != 0)) != 1) {
                                    *(uint32_u *)v82 = v84;
                                    *(uint32_u *)(((char *)(v72)) + 60) = v83;
                                    *(uint32_u *)v61 = 0;
                                    v85 = (void *)(v56 + 48);
                                    *(uint64_u *)(((char *)(v72)) + 64) = *(uint64_u *)v85;
                                    v86 = *(ptr_u *)&local_f8[128];
                                    *(uint64_u *)v85 = 0;
                                } else {
                                    if (v83 < 14) {
                                        v87 = 1;
                                    } else {
                                        v88 = mulhi_u64((uint64_t)v83 * 100 + 86, 0x2f149902f149903) - 1;
                                        v89 = (v88 >> 1) | v88;
                                        v90 = (v89 >> 2) | v89;
                                        v91 = (v90 >> 4) | v90;
                                        v92 = (v91 >> 8) | v91;
                                        v93 = (v92 >> 16) | v92;
                                        v87 = (((v93 >> 32) | v93) + 1) >> 4;
                                    }
                                    v94 = (uint64_t)v87 * 528;
                                    v95 = sub_144d9c140(16, v94);
                                    v96 = ((char *)(v72)) + 64;
                                    *(uint64_u *)v96 = v95;
                                    if (v95 == 0) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v82 = v87;
                                    v97 = 0;
                                    do {
                                        *(uint64_u *)(v95 + v97) = 0x8080808080808080;
                                        *(uint64_u *)(((char *)((void *)(v95 + v97))) + 8) = 0x8080808080808080;
                                        v97 = v97 + 528;
                                    } while (v94 != v97);
                                    v98 = *(uint32_u *)v57;
                                    if (v98 != 0) {
                                        v99 = *(ptr_u *)(v56 + 48);
                                        v100 = v99;
                                        do {
                                            v101 = 0;
                                            do {
                                                v102 = ((char *)(v100)) + v101;
                                                if (sub_overflow_s8(0, *(uint8_t *)v102)) goto continue_b52;
                                                v103 = *(ptr_u *)v96;
                                                v104 = (uint64_t)v100 + 16 + (v101 << 5);
                                                v105 = *(uint32_u *)v104;
                                                v106 = *(uint32_u *)v82 - 1;
                                                v107 = (v105 >> 7) & v106;
                                                for (;;) {
                                                    v108 = ((char *)(v103)) + v107 * 528;
                                                    v109 = *(uint128_t *)v108;
                                                    v110 = movemask8x16(v_select8x16(v109, v_neg8x16(v109), v109) & v_ne8x16(v109, 0));
                                                    if (v110 != 0) break;
                                                    v107 = ((uint32_t)v107 + 1) & v106;
                                                }
                                                v111 = ctz32(v110);
                                                *(uint8_t *)(((char *)(v108)) + v111) = (uint8_t)v105 & 0x7f;
                                                *(v256_u *)(((char *)(v108)) + (v111 << 5) + 16) = *(v256_u *)v104;
                                                *(uint8_t *)v102 = 128;
                                            continue_b52:
                                                v101 = v101 + 1;
                                            } while (v101 != 16);
                                            v100 = ((char *)(v100)) + 528;
                                        } while ((uint64_t)v100 != (uint64_t)v98 * 528 + (uint64_t)v99);
                                    }
                                    v86 = *(ptr_u *)&local_f8[96];
                                    *(uint32_u *)(((char *)(v72)) + 60) = *(uint32_u *)v86;
                                }
                                v112 = (void *)local_108;
                                v113 = *(ptr_u *)&local_f8[88];
                                *(uint32_u *)v86 = 0;
                                v114 = ((char *)(v72)) + 72;
                                *(uint128_u *)v114 = 0;
                                v115 = *(uint32_u *)v112;
                                v116 = *(uint32_u *)v113;
                                if ((((v116 & 0xfffffff) == 0) & (v115 != 0)) != 1) {
                                    *(uint32_u *)v114 = v116;
                                    *(uint32_u *)(((char *)(v72)) + 76) = v115;
                                    *(uint32_u *)v62 = 0;
                                    v117 = (void *)(v56 + 64);
                                    *(uint64_u *)(((char *)(v72)) + 80) = *(uint64_u *)v117;
                                    *(uint64_u *)v117 = 0;
                                } else {
                                    if (v115 < 14) {
                                        v118 = 1;
                                    } else {
                                        v119 = mulhi_u64((uint64_t)v115 * 100 + 86, 0x2f149902f149903) - 1;
                                        v120 = (v119 >> 1) | v119;
                                        v121 = (v120 >> 2) | v120;
                                        v122 = (v121 >> 4) | v121;
                                        v123 = (v122 >> 8) | v122;
                                        v124 = (v123 >> 16) | v123;
                                        v118 = (((v124 >> 32) | v124) + 1) >> 4;
                                    }
                                    v125 = (uint64_t)v118 * 528;
                                    v126 = sub_144d9c140(16, v125);
                                    v127 = ((char *)(v72)) + 80;
                                    *(uint64_u *)v127 = v126;
                                    if (v126 == 0) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v114 = v118;
                                    v128 = 0;
                                    do {
                                        *(uint64_u *)(v126 + v128) = 0x8080808080808080;
                                        *(uint64_u *)(((char *)((void *)(v126 + v128))) + 8) = 0x8080808080808080;
                                        v128 = v128 + 528;
                                    } while (v125 != v128);
                                    v129 = *(uint32_u *)v60;
                                    if (v129 != 0) {
                                        v130 = *(ptr_u *)(v56 + 64);
                                        v131 = v130;
                                        do {
                                            v132 = 0;
                                            do {
                                                v133 = ((char *)(v131)) + v132;
                                                if (sub_overflow_s8(0, *(uint8_t *)v133)) goto continue_b70;
                                                v134 = *(ptr_u *)v127;
                                                v135 = (uint64_t)v131 + 16 + (v132 << 5);
                                                v136 = *(uint32_u *)v135;
                                                v137 = *(uint32_u *)v114 - 1;
                                                v138 = (v136 >> 7) & v137;
                                                for (;;) {
                                                    v139 = ((char *)(v134)) + v138 * 528;
                                                    v140 = *(uint128_t *)v139;
                                                    v141 = movemask8x16(v_select8x16(v140, v_neg8x16(v140), v140) & v_ne8x16(v140, 0));
                                                    if (v141 != 0) break;
                                                    v138 = ((uint32_t)v138 + 1) & v137;
                                                }
                                                v142 = ctz32(v141);
                                                *(uint8_t *)(((char *)(v139)) + v142) = (uint8_t)v136 & 0x7f;
                                                *(v256_u *)(((char *)(v139)) + (v142 << 5) + 16) = *(v256_u *)v135;
                                                *(uint8_t *)v133 = 128;
                                            continue_b70:
                                                v132 = v132 + 1;
                                            } while (v132 != 16);
                                            v131 = ((char *)(v131)) + 528;
                                        } while ((uint64_t)v131 != (uint64_t)v129 * 528 + (uint64_t)v130);
                                    }
                                    v113 = (void *)local_108;
                                    *(uint32_u *)(((char *)(v72)) + 76) = *(uint32_u *)v113;
                                }
                                *(uint32_u *)v113 = 0;
                                v143 = ((char *)(v72)) + 88;
                                *(uint128_u *)v143 = 0;
                                v144 = (void *)(v56 + 76);
                                v145 = *(uint32_u *)v144;
                                v146 = *(uint32_u *)v63;
                                if ((((v146 & 0xfffffff) == 0) & (v145 != 0)) != 1) {
                                    *(uint32_u *)v143 = v146;
                                    *(uint32_u *)(((char *)(v72)) + 92) = v145;
                                    v147 = local_110;
                                    v148 = local_120;
                                    v149 = (void *)(v56 + 80);
                                    *(uint64_u *)(((char *)(v72)) + 96) = *(uint64_u *)v149;
                                    *(uint64_u *)v149 = 0;
                                    *(uint32_u *)v63 = 0;
                                    *(uint8_t *)(v147 + v148) = 128;
                                    v150 = *(ptr_u *)(v56 + 80);
                                } else {
                                    if (v145 < 14) {
                                        v151 = 1;
                                    } else {
                                        v152 = mulhi_u64((uint64_t)v145 * 100 + 86, 0x2f149902f149903) - 1;
                                        v153 = (v152 >> 1) | v152;
                                        v154 = (v153 >> 2) | v153;
                                        v155 = (v154 >> 4) | v154;
                                        v156 = (v155 >> 8) | v155;
                                        v157 = (v156 >> 16) | v156;
                                        v151 = (((v157 >> 32) | v157) + 1) >> 4;
                                    }
                                    v158 = (uint64_t)v151 * 784;
                                    v159 = sub_144d9c140(16, v158);
                                    *(uint64_u *)(((char *)(v72)) + 96) = v159;
                                    if (v159 == 0) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v143 = v151;
                                    v160 = 0;
                                    do {
                                        *(uint64_u *)(v159 + v160) = 0x8080808080808080;
                                        *(uint64_u *)(((char *)((void *)(v159 + v160))) + 8) = 0x8080808080808080;
                                        v160 = v160 + 784;
                                    } while (v158 != v160);
                                    sub_142b0eca0(((struct s_140003fc0_0 *)(v143)), ((struct s_140003fc0_0 *)(*(uint64_u *)&local_f8[120])));
                                    v161 = *(uint32_u *)v63;
                                    *(uint8_t *)(local_110 + local_120) = 128;
                                    v150 = *(ptr_u *)(v56 + 80);
                                    if (v161 != 0) {
                                        v162 = v150;
                                        do {
                                            v163 = 0;
                                            do {
                                                v164 = ((char *)(v162)) + v163;
                                                if (sub_overflow_s8(0, *(uint8_t *)v164)) goto continue_b123;
                                                *(uint8_t *)v164 = 128;
                                                v165 = (uint64_t)v162 + 16 + v163 * 48;
                                                v166 = (void *)(v165 + 24);
                                                v167 = *(ptr_u *)v166;
                                                v168 = (void *)(v165 + 16);
                                                v169 = *(uint32_u *)v168;
                                                if (v169 != 0) {
                                                    v170 = 0;
                                                    do {
                                                        v171 = ((char *)(v167)) + v170;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                                                            *(uint8_t *)v171 = 128;
                                                        }
                                                        v172 = ((char *)(v171)) + 1;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                                                            *(uint8_t *)v172 = 128;
                                                        }
                                                        v173 = ((char *)(v171)) + 2;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                                                            *(uint8_t *)v173 = 128;
                                                        }
                                                        v174 = ((char *)(v171)) + 3;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                                                            *(uint8_t *)v174 = 128;
                                                        }
                                                        v175 = ((char *)(v171)) + 4;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                                                            *(uint8_t *)v175 = 128;
                                                        }
                                                        v176 = ((char *)(v171)) + 5;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                                                            *(uint8_t *)v176 = 128;
                                                        }
                                                        v177 = ((char *)(v171)) + 6;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                                                            *(uint8_t *)v177 = 128;
                                                        }
                                                        v178 = ((char *)(v171)) + 7;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                                                            *(uint8_t *)v178 = 128;
                                                        }
                                                        v179 = ((char *)(v171)) + 8;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                                                            *(uint8_t *)v179 = 128;
                                                        }
                                                        v180 = ((char *)(v171)) + 9;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                                                            *(uint8_t *)v180 = 128;
                                                        }
                                                        v181 = ((char *)(v171)) + 10;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                                                            *(uint8_t *)v181 = 128;
                                                        }
                                                        v182 = ((char *)(v171)) + 11;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                                                            *(uint8_t *)v182 = 128;
                                                        }
                                                        v183 = ((char *)(v171)) + 12;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                                                            *(uint8_t *)v183 = 128;
                                                        }
                                                        v184 = ((char *)(v171)) + 13;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                                                            *(uint8_t *)v184 = 128;
                                                        }
                                                        v185 = ((char *)(v171)) + 14;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                                                            *(uint8_t *)v185 = 128;
                                                        }
                                                        v186 = ((char *)(v171)) + 15;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                                                            *(uint8_t *)v186 = 128;
                                                        }
                                                        v170 = v170 + 144;
                                                    } while (((uint64_t)v169 << 4) + ((uint64_t)v169 << 7) != v170);
                                                    v167 = *(ptr_u *)v166;
                                                }
                                                *(uint32_u *)(v165 + 20) = 0;
                                                if (v167 != NULL) {
                                                    sub_144d9c130(((uint64_t)(v167)));
                                                }
                                                *(uint32_u *)v168 = 0;
                                                *(uint64_u *)v166 = 0;
                                            continue_b123:
                                                v163 = v163 + 1;
                                            } while (v163 != 16);
                                            v162 = ((char *)(v162)) + 784;
                                        } while ((uint64_t)v162 != (uint64_t)v161 * 784 + (uint64_t)v150);
                                        v150 = *(ptr_u *)(v56 + 80);
                                    }
                                }
                                *(uint32_u *)v144 = 0;
                                if (v150 != NULL) {
                                    sub_144d9c130(((uint64_t)(v150)));
                                }
                                *(uint32_u *)v63 = 0;
                                *(uint64_u *)(v56 + 80) = 0;
                                v187 = (void *)(v56 + 64);
                                v188 = *(ptr_u *)v187;
                                v189 = *(uint32_u *)v60;
                                if (v189 == 0) {
                                    v69 = local_124;
                                } else {
                                    v69 = local_124;
                                    v190 = 0;
                                    do {
                                        v191 = ((char *)(v188)) + v190;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                                            *(uint8_t *)v191 = 128;
                                        }
                                        v192 = ((char *)(v191)) + 1;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                                            *(uint8_t *)v192 = 128;
                                        }
                                        v193 = ((char *)(v191)) + 2;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                                            *(uint8_t *)v193 = 128;
                                        }
                                        v194 = ((char *)(v191)) + 3;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                                            *(uint8_t *)v194 = 128;
                                        }
                                        v195 = ((char *)(v191)) + 4;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                                            *(uint8_t *)v195 = 128;
                                        }
                                        v196 = ((char *)(v191)) + 5;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                                            *(uint8_t *)v196 = 128;
                                        }
                                        v197 = ((char *)(v191)) + 6;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                                            *(uint8_t *)v197 = 128;
                                        }
                                        v198 = ((char *)(v191)) + 7;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                                            *(uint8_t *)v198 = 128;
                                        }
                                        v199 = ((char *)(v191)) + 8;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                                            *(uint8_t *)v199 = 128;
                                        }
                                        v200 = ((char *)(v191)) + 9;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                                            *(uint8_t *)v200 = 128;
                                        }
                                        v201 = ((char *)(v191)) + 10;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                                            *(uint8_t *)v201 = 128;
                                        }
                                        v202 = ((char *)(v191)) + 11;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                                            *(uint8_t *)v202 = 128;
                                        }
                                        v203 = ((char *)(v191)) + 12;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                                            *(uint8_t *)v203 = 128;
                                        }
                                        v204 = ((char *)(v191)) + 13;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                                            *(uint8_t *)v204 = 128;
                                        }
                                        v205 = ((char *)(v191)) + 14;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                                            *(uint8_t *)v205 = 128;
                                        }
                                        v206 = ((char *)(v191)) + 15;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                                            *(uint8_t *)v206 = 128;
                                        }
                                        v190 = v190 + 528;
                                    } while ((uint64_t)v189 * 528 != v190);
                                    v188 = *(ptr_u *)v187;
                                }
                                *(uint32_u *)local_108 = 0;
                                if (v188 != NULL) {
                                    sub_144d9c130(((uint64_t)(v188)));
                                }
                                *(uint32_u *)v60 = 0;
                                *(uint64_u *)v187 = 0;
                                v207 = (void *)(v56 + 48);
                                v208 = *(ptr_u *)v207;
                                v209 = *(uint32_u *)v57;
                                if (v209 != 0) {
                                    v210 = 0;
                                    do {
                                        v211 = ((char *)(v208)) + v210;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                                            *(uint8_t *)v211 = 128;
                                        }
                                        v212 = ((char *)(v211)) + 1;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                                            *(uint8_t *)v212 = 128;
                                        }
                                        v213 = ((char *)(v211)) + 2;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                                            *(uint8_t *)v213 = 128;
                                        }
                                        v214 = ((char *)(v211)) + 3;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                                            *(uint8_t *)v214 = 128;
                                        }
                                        v215 = ((char *)(v211)) + 4;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                                            *(uint8_t *)v215 = 128;
                                        }
                                        v216 = ((char *)(v211)) + 5;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                                            *(uint8_t *)v216 = 128;
                                        }
                                        v217 = ((char *)(v211)) + 6;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                                            *(uint8_t *)v217 = 128;
                                        }
                                        v218 = ((char *)(v211)) + 7;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                                            *(uint8_t *)v218 = 128;
                                        }
                                        v219 = ((char *)(v211)) + 8;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                                            *(uint8_t *)v219 = 128;
                                        }
                                        v220 = ((char *)(v211)) + 9;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                                            *(uint8_t *)v220 = 128;
                                        }
                                        v221 = ((char *)(v211)) + 10;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                                            *(uint8_t *)v221 = 128;
                                        }
                                        v222 = ((char *)(v211)) + 11;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                                            *(uint8_t *)v222 = 128;
                                        }
                                        v223 = ((char *)(v211)) + 12;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                                            *(uint8_t *)v223 = 128;
                                        }
                                        v224 = ((char *)(v211)) + 13;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                                            *(uint8_t *)v224 = 128;
                                        }
                                        v225 = ((char *)(v211)) + 14;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                                            *(uint8_t *)v225 = 128;
                                        }
                                        v226 = ((char *)(v211)) + 15;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                                            *(uint8_t *)v226 = 128;
                                        }
                                        v210 = v210 + 528;
                                    } while ((uint64_t)v209 * 528 != v210);
                                    v208 = *(ptr_u *)v207;
                                }
                                *(uint32_u *)*(uint64_u *)&local_f8[96] = 0;
                                if (v208 != NULL) {
                                    sub_144d9c130(((uint64_t)(v208)));
                                }
                                *(uint32_u *)v57 = 0;
                                *(uint64_u *)v207 = 0;
                                *(uint32_u *)v74 = 0;
                                v227 = *(uint64_u *)v81;
                                if (v227 != 0) {
                                    sub_144d9c130(v227);
                                }
                                *(uint32_u *)v76 = 0;
                                *(uint64_u *)v81 = 0;
                                v65 = *(uint32_u *)&g_1498f8110;
                            continue_b210:
                                v64 = (v64 + 1) & (uint32_t)(v65 - 1);
                            } while (v69 == 0);
                        continue_b32:
                            v228 = local_120;
                            v54 = local_110;
                            v55 = v228 + 1;
                        } while (v228 != 15);
                        v54 = v54 + 1424;
                    } while (v54 != *(uint64_u *)&local_f8[104]);
                }
                v229 = local_138;
                if (v229 != 0) {
                    sub_144d9c130(v229);
                }
            }
        break_b225:
            v230 = v30 * 88 + (v29 * 1424 + local_138);
            v231 = (void *)(v230 + 24);
            *(uint128_u *)v231 = *(uint128_u *)local_f8;
            if ((void *)local_f8 == v231) {
                sub_142b11330(((struct s_140003fc0_0 *)(v230 + 56)), ((struct s_140003fc0_0 *)(&local_f8[32])));
                sub_142b11460(((struct s_140003fc0_0 *)(v230 + 72)), ((struct s_140003fc0_0 *)(&local_f8[48])));
            } else {
                v232 = (void *)(v230 + 44);
                *(uint32_u *)v232 = 0;
                v233 = *(uint32_u *)&local_f8[20];
                if (v233 != 0) {
                    v234 = *(ptr_u *)&local_f8[24];
                    sub_145892090(((struct s_140e39ba0_0 *)(v230 + 40)), v233);
                    memcpy(((void *)(*(uint64_u *)(v230 + 48))), v234, (uint64_t)v233 << 3);
                    *(uint32_u *)v232 = v233;
                }
                sub_142b11330(((struct s_140003fc0_0 *)(v230 + 56)), ((struct s_140003fc0_0 *)(&local_f8[32])));
                sub_142b11460(((struct s_140003fc0_0 *)(v230 + 72)), ((struct s_140003fc0_0 *)(&local_f8[48])));
                v235 = (void *)(v230 + 88);
                sub_142ad3b00(((struct s_140003fc0_0 *)(v235)));
                sub_142b11590(((struct s_140003fc0_0 *)(v235)), ((struct s_140003fc0_0 *)(&local_f8[64])));
            }
        }
        sub_142ad3b00(((struct s_140003fc0_0 *)(&local_f8[64])));
        v236 = *(uint64_u *)&local_f8[72];
        if (v236 != 0) {
            sub_144d9c130(v236);
        }
        *(uint32_u *)&local_f8[64] = 0;
        *(uint64_u *)&local_f8[72] = 0;
        v237 = *(ptr_u *)&local_f8[56];
        v238 = *(uint32_u *)&local_f8[48];
        if (v238 != 0) {
            v239 = 0;
            do {
                v240 = ((char *)(v237)) + v239;
                if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                    *(uint8_t *)v240 = 128;
                }
                v241 = ((char *)(v240)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
                    *(uint8_t *)v241 = 128;
                }
                v242 = ((char *)(v240)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                    *(uint8_t *)v242 = 128;
                }
                v243 = ((char *)(v240)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
                    *(uint8_t *)v243 = 128;
                }
                v244 = ((char *)(v240)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
                    *(uint8_t *)v244 = 128;
                }
                v245 = ((char *)(v240)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v245)) {
                    *(uint8_t *)v245 = 128;
                }
                v246 = ((char *)(v240)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v246)) {
                    *(uint8_t *)v246 = 128;
                }
                v247 = ((char *)(v240)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v247)) {
                    *(uint8_t *)v247 = 128;
                }
                v248 = ((char *)(v240)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v248)) {
                    *(uint8_t *)v248 = 128;
                }
                v249 = ((char *)(v240)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v249)) {
                    *(uint8_t *)v249 = 128;
                }
                v250 = ((char *)(v240)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v250)) {
                    *(uint8_t *)v250 = 128;
                }
                v251 = ((char *)(v240)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v251)) {
                    *(uint8_t *)v251 = 128;
                }
                v252 = ((char *)(v240)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v252)) {
                    *(uint8_t *)v252 = 128;
                }
                v253 = ((char *)(v240)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v253)) {
                    *(uint8_t *)v253 = 128;
                }
                v254 = ((char *)(v240)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v254)) {
                    *(uint8_t *)v254 = 128;
                }
                v255 = ((char *)(v240)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v255)) {
                    *(uint8_t *)v255 = 128;
                }
                v239 = v239 + 528;
            } while ((uint64_t)v238 * 528 != v239);
            v237 = *(ptr_u *)&local_f8[56];
        }
        *(uint32_u *)&local_f8[52] = 0;
        if (v237 != NULL) {
            sub_144d9c130(((uint64_t)(v237)));
        }
        *(uint32_u *)&local_f8[48] = 0;
        *(uint64_u *)&local_f8[56] = 0;
        v256 = *(ptr_u *)&local_f8[40];
        v257 = *(uint32_u *)&local_f8[32];
        if (v257 != 0) {
            v258 = 0;
            do {
                v259 = ((char *)(v256)) + v258;
                if (!sub_overflow_s8(0, *(uint8_t *)v259)) {
                    *(uint8_t *)v259 = 128;
                }
                v260 = ((char *)(v259)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v260)) {
                    *(uint8_t *)v260 = 128;
                }
                v261 = ((char *)(v259)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v261)) {
                    *(uint8_t *)v261 = 128;
                }
                v262 = ((char *)(v259)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v262)) {
                    *(uint8_t *)v262 = 128;
                }
                v263 = ((char *)(v259)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v263)) {
                    *(uint8_t *)v263 = 128;
                }
                v264 = ((char *)(v259)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v264)) {
                    *(uint8_t *)v264 = 128;
                }
                v265 = ((char *)(v259)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v265)) {
                    *(uint8_t *)v265 = 128;
                }
                v266 = ((char *)(v259)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v266)) {
                    *(uint8_t *)v266 = 128;
                }
                v267 = ((char *)(v259)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v267)) {
                    *(uint8_t *)v267 = 128;
                }
                v268 = ((char *)(v259)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v268)) {
                    *(uint8_t *)v268 = 128;
                }
                v269 = ((char *)(v259)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v269)) {
                    *(uint8_t *)v269 = 128;
                }
                v270 = ((char *)(v259)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v270)) {
                    *(uint8_t *)v270 = 128;
                }
                v271 = ((char *)(v259)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v271)) {
                    *(uint8_t *)v271 = 128;
                }
                v272 = ((char *)(v259)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v272)) {
                    *(uint8_t *)v272 = 128;
                }
                v273 = ((char *)(v259)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v273)) {
                    *(uint8_t *)v273 = 128;
                }
                v274 = ((char *)(v259)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v274)) {
                    *(uint8_t *)v274 = 128;
                }
                v258 = v258 + 528;
            } while ((uint64_t)v257 * 528 != v258);
            v256 = *(ptr_u *)&local_f8[40];
        }
        *(uint32_u *)&local_f8[36] = 0;
        if (v256 != NULL) {
            sub_144d9c130(((uint64_t)(v256)));
        }
        *(uint32_u *)&local_f8[32] = 0;
        *(uint64_u *)&local_f8[40] = 0;
        *(uint32_u *)&local_f8[20] = 0;
        v275 = *(uint64_u *)&local_f8[24];
        if (v275 != 0) {
            sub_144d9c130(v275);
        }
        v276 = local_128;
        v1 = v12;
        if (v276 == v12) goto continue_b317;
        v277 = v276 + 1;
        for (;;) {
            if ((uint32_t)v277 >= v12) {
                if ((uint32_t)v277 == v12) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)((uint32_t)v277 >> 4) * 784 + ((uint32_t)v277 & 0xf)))) {
                v1 = v277;
                goto continue_b317;
            }
            v277 = (uint32_t)v277 + 1;
        }
    continue_b317:
        v2 = ((struct s_14019a870_32 *)(*(ptr_u *)&g_1498f80a8));
        local_128 = v1;
        v278 = ((uint32_t)v1 & 0xf) * 48 + ((uint64_t)((uint32_t)v1 >> 4) * 784 + (uint64_t)v4);
        v11 = (void *)(v278 + 16);
    } while (v278 != (uint64_t)(v2->f0x58_32 & 0xfffffff) * 784 + v2->f0x60_64);
    return v1;
}

int32_t sub_142b10500(void *a1, struct s_142b10500_1 *a2, struct s_142b10500_2 *a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v7, v8, v10, v12, v15, v16, v19, v20, v23, v24, v25, v26, v27, v29, v33, v34,
        v35, v40, v59, v77, v78, v80, v83, v86, v87, v90, v91, v94, v95, v96, v97, v98, v100, v104, v105,
        v106, v110, v128, v150, v169;
    uint64_t v2, v6, v9, v30, v31, v32, v38, v41, v60, v79, v101, v102, v103, v108, v111, v129, v146,
        v147, v148, v151, v170;
    void *v5, *v11, *v13, *v17, *v21, *v28, *v36, *v39, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49,
        *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v61, *v62, *v63, *v64, *v65, *v66, *v67,
        *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v81, *v82, *v84, *v88, *v92, *v99, *v107,
        *v109, *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124,
        *v125, *v126, *v127, *v130, *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139, *v140,
        *v141, *v142, *v143, *v144, *v145, *v149, *v152, *v153, *v154, *v155, *v156, *v157, *v158, *v159,
        *v160, *v161, *v162, *v163, *v164, *v165, *v166, *v167, *v168, *v171, *v172, *v173, *v174, *v175,
        *v176, *v177, *v178, *v179, *v180, *v181, *v182, *v183, *v184, *v185, *v186;
    struct s_142b10500_32 *v14;
    uint128_t v18, v22, v89, v93;
    struct s_142b0e8f0_0 *v37;
    struct s_142b10500_33 *v85;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[32];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    *(uint128_t *)local_e8 = 0;
    *(uint128_t *)local_f8 = 0;
    *(uint128_t *)local_d8 = 0;
    v1 = a2->f0x14_32;
    *(uint128_t *)local_168 = 0;
    if (v1 != 0) {
        *(ptr_u *)&local_118[16] = a1;
        *(uint64_u *)&local_118[24] = a4;
        *(ptr_u *)&local_d8[24] = a2;
        v2 = 0;
        do {
            v3 = a2->f0x4_32;
            if (v3 != 0) {
                v4 = *(uint32_u *)(a2->f0x18_64 + (v2 << 2));
                v5 = (void *)a2->f0x8_64;
                v6 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
                do {
                    if (*(uint32_u *)v5 == v4) goto L_b93;
                    v5 = ((char *)(v5)) + 40;
                    v6 = v6 - 40;
                } while (v6 != 0);
            }
            if (a3 == NULL) goto L_b112;
            v7 = a3->f0x4_32;
            if (v7 == 0) goto L_b112;
            v8 = *(uint32_u *)(a2->f0x18_64 + (v2 << 2));
            v5 = (void *)a3->f0x8_64;
            v9 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 5);
            while (*(uint32_u *)v5 != v8) {
                if (v9 == 40) goto L_b112;
                v5 = ((char *)(v5)) + 40;
                v9 = v9 - 40;
            }
        L_b93:
            v10 = *(uint32_u *)&local_168[4];
            if (v10 != *(uint32_u *)local_168) {
                v11 = *(ptr_u *)&local_168[8];
            } else {
                v12 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
                v13 = *(ptr_u *)&local_168[8];
                if (v10 != 0) {
                    memcpy(v11, v13, (uint64_t)v10 << 3);
                }
                if (v13 != NULL) {
                    sub_144d9c130(((uint64_t)(v13)));
                }
                *(ptr_u *)&local_168[8] = v11;
                *(uint32_u *)local_168 = v12;
                a2 = ((struct s_1407f8fb0_32 *)(*(ptr_u *)&local_d8[24]));
            }
            *(uint32_u *)&local_168[4] = v10 + 1;
            *(ptr_u *)(((char *)(v11)) + ((uint64_t)v10 << 3)) = v5;
            v14 = ((struct s_14049e000_0 *)(*(ptr_u *)&g_1498f80a8));
            v15 = v14->f0x68_32;
            if (v15 == 0) goto L_b112;
            v16 = *(uint32_u *)v5;
            v17 = (void *)v14->f0x70_64;
            v18 = (uint8_t)v16 & 0x7f;
            v19 = v16 >> 7;
            for (;;) {
                v20 = v19 & (v15 - 1);
                v21 = ((char *)(v17)) + (uint64_t)v20 * 784;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v23 != 0) {
                    v24 = (uint16_t)v23;
                    do {
                        v25 = ctz32(v24);
                        if (*(uint32_u *)(((char *)(v21)) + 16 + v25 * 48) != v16) goto continue_142b10952;
                        v26 = (v20 << 4) | v25;
                        if (v26 == -1) goto L_b112;
                        sub_142b11e50(((struct s_140003fc0_0 *)(local_e8)), ((struct s_1400155c0_1 *)(local_158)), v5);
                        v27 = *(uint32_u *)&local_158[12];
                        v28 = *(ptr_u *)local_158;
                        v29 = v27 & 0xf;
                        v30 = v27 >> 4;
                        if (*(uint8_t *)local_148 == 1) {
                            v31 = (v29 << 5) + (v30 * 528 + (uint64_t)v28);
                            *(uint32_u *)(v31 + 16) = *(uint32_u *)v5;
                            *(uint128_u *)(v31 + 32) = 0;
                        }
                        v32 = (v29 << 5) + ((uint64_t)v28 + v30 * 528);
                        *(uint8_t *)(v32 + 24) = 0;
                        *(ptr_u *)(v32 + 32) = v5;
                        *(ptr_u *)(v32 + 40) = ((char *)(v17)) + (uint64_t)(v26 >> 4) * 784 + (v25 & 0xf) * 48 + 24;
                        v33 = *(uint32_u *)v5;
                        sub_142b12150(((struct s_1400095e0_32 *)(((char *)(v5)) + 24)), ((struct s_140003fc0_0 *)(local_d8)), ((uint64_t)(local_f8)), v33, v33);
                        v34 = *(uint32_u *)v5;
                        sub_142b12a30(((struct s_1400095e0_32 *)(((char *)(v5)) + 8)), ((uint64_t)(local_d8)), ((struct s_140003fc0_0 *)(local_f8)), v34, v34);
                        goto L_b112;
                    continue_142b10952:
                        v35 = (v24 - 1) & v24;
                        v24 = v35;
                    } while (v24 != 0);
                }
                if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                v19 = v20 + 1;
            }
        L_b112:
            v2 = v2 + 1;
        } while (v2 != v1);
        local_98 = 0;
        sub_142b11590(((struct s_140003fc0_0 *)(&local_98)), ((struct s_140003fc0_0 *)(local_d8)));
        local_a8 = 0;
        sub_142b11970(((struct s_140003fc0_0 *)(&local_a8)), ((struct s_140003fc0_0 *)(local_f8)));
        local_b8 = 0;
        sub_142b11b40(((struct s_140003fc0_0 *)(&local_b8)), ((struct s_140003fc0_0 *)(local_e8)));
        sub_142b11d10(((struct s_1411cd590_32 *)(local_158)), *(uint32_u *)*(uint64_u *)&local_118[16], a2, ((struct s_140003fc0_0 *)(&local_b8)), ((uint64_t)(&local_a8)), ((uint64_t)(&local_98)), ((uint64_t)(local_168)));
        v36 = *(ptr_u *)&local_118[24];
        *(uint128_u *)v36 = *(uint128_u *)local_158;
        sub_145a2a960(((struct s_140e39ba0_0 *)(((char *)(v36)) + 16)), ((struct s_140058f30_0 *)(local_148)));
        sub_142b0e490(((struct s_140003fc0_0 *)(((char *)(v36)) + 32)), ((struct s_140003fc0_0 *)(local_138)));
        sub_142b0e6c0(((struct s_140003fc0_0 *)(((char *)(v36)) + 48)), ((struct s_140003fc0_0 *)(local_128)));
        v37 = ((struct s_140003fc0_0 *)(((char *)(v36)) + 64));
        sub_142b0e8f0(v37, ((struct s_140003fc0_0 *)(local_118)));
        sub_142ad3b00(((struct s_140003fc0_0 *)(local_118)));
        v38 = *(uint64_u *)&local_118[8];
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
        *(uint32_u *)local_118 = 0;
        *(uint64_u *)&local_118[8] = 0;
        v39 = *(ptr_u *)&local_128[8];
        v40 = *(uint32_u *)local_128;
        if (v40 != 0) {
            v41 = 0;
            do {
                v42 = ((char *)(v39)) + v41;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = ((char *)(v42)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = ((char *)(v42)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = ((char *)(v42)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = ((char *)(v42)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = ((char *)(v42)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = ((char *)(v42)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = ((char *)(v42)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = ((char *)(v42)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = ((char *)(v42)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = ((char *)(v42)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = ((char *)(v42)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = ((char *)(v42)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = ((char *)(v42)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = ((char *)(v42)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v57 = ((char *)(v42)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v41 = v41 + 528;
            } while ((uint64_t)v40 * 528 != v41);
            v39 = *(ptr_u *)&local_128[8];
        }
        *(uint32_u *)&local_128[4] = 0;
        if (v39 != NULL) {
            sub_144d9c130(((uint64_t)(v39)));
        }
        *(uint32_u *)local_128 = 0;
        *(uint64_u *)&local_128[8] = 0;
        v58 = *(ptr_u *)&local_138[8];
        v59 = *(uint32_u *)local_138;
        if (v59 != 0) {
            v60 = 0;
            do {
                v61 = ((char *)(v58)) + v60;
                if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                    *(uint8_t *)v61 = 128;
                }
                v62 = ((char *)(v61)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                    *(uint8_t *)v62 = 128;
                }
                v63 = ((char *)(v61)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                    *(uint8_t *)v63 = 128;
                }
                v64 = ((char *)(v61)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                    *(uint8_t *)v64 = 128;
                }
                v65 = ((char *)(v61)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                    *(uint8_t *)v65 = 128;
                }
                v66 = ((char *)(v61)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                    *(uint8_t *)v66 = 128;
                }
                v67 = ((char *)(v61)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                    *(uint8_t *)v67 = 128;
                }
                v68 = ((char *)(v61)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                    *(uint8_t *)v68 = 128;
                }
                v69 = ((char *)(v61)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                    *(uint8_t *)v69 = 128;
                }
                v70 = ((char *)(v61)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                    *(uint8_t *)v70 = 128;
                }
                v71 = ((char *)(v61)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v72 = ((char *)(v61)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                    *(uint8_t *)v72 = 128;
                }
                v73 = ((char *)(v61)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                    *(uint8_t *)v73 = 128;
                }
                v74 = ((char *)(v61)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                    *(uint8_t *)v74 = 128;
                }
                v75 = ((char *)(v61)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                    *(uint8_t *)v75 = 128;
                }
                v76 = ((char *)(v61)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                    *(uint8_t *)v76 = 128;
                }
                v60 = v60 + 528;
            } while ((uint64_t)v59 * 528 != v60);
            v58 = *(ptr_u *)&local_138[8];
        }
    } else {
        v77 = a2->f0x4_32;
        if (v77 == 0) {
            v78 = 0;
            goto L_b3;
        }
        *(ptr_u *)&local_118[16] = a1;
        *(uint64_u *)&local_118[24] = a4;
        v79 = 0;
        do {
            v80 = *(uint32_u *)&local_168[4];
            v81 = (void *)(v79 * 40 + a2->f0x8_64);
            if (v80 != *(uint32_u *)local_168) {
                v82 = *(ptr_u *)&local_168[8];
            } else {
                v83 = (v80 < 2 ? 1 : v80 >> 1) + v80;
                v82 = (void *)sub_144d9c140(8, (uint64_t)v83 << 3);
                v84 = *(ptr_u *)&local_168[8];
                if (v80 != 0) {
                    memcpy(v82, v84, (uint64_t)v80 << 3);
                }
                if (v84 != NULL) {
                    sub_144d9c130(((uint64_t)(v84)));
                }
                *(ptr_u *)&local_168[8] = v82;
                *(uint32_u *)local_168 = v83;
            }
            *(uint32_u *)&local_168[4] = v80 + 1;
            *(ptr_u *)(((char *)(v82)) + ((uint64_t)v80 << 3)) = v81;
            v85 = ((struct s_14049e000_0 *)(*(ptr_u *)&g_1498f80a8));
            v86 = v85->f0x68_32;
            if (v86 == 0) goto L_b209;
            v87 = *(uint32_u *)v81;
            v88 = (void *)v85->f0x70_64;
            v89 = (uint8_t)v87 & 0x7f;
            v90 = v87 >> 7;
            for (;;) {
                v91 = v90 & (v86 - 1);
                v92 = ((char *)(v88)) + (uint64_t)v91 * 784;
                v93 = *(uint128_t *)v92;
                v94 = movemask8x16(v_eq8x16(v93, v_shuffle8x16(v89, v89, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v94 != 0) {
                    v95 = (uint16_t)v94;
                    do {
                        v96 = ctz32(v95);
                        if (*(uint32_u *)(((char *)(v92)) + 16 + v96 * 48) != v87) goto continue_142b10ea0;
                        v97 = (v91 << 4) | v96;
                        if (v97 == -1) goto L_b209;
                        sub_142b11e50(((struct s_140003fc0_0 *)(local_e8)), ((struct s_1400155c0_1 *)(local_158)), v81);
                        v98 = *(uint32_u *)&local_158[12];
                        v99 = *(ptr_u *)local_158;
                        v100 = v98 & 0xf;
                        v101 = v98 >> 4;
                        if (*(uint8_t *)local_148 == 1) {
                            v102 = (v100 << 5) + (v101 * 528 + (uint64_t)v99);
                            *(uint32_u *)(v102 + 16) = *(uint32_u *)v81;
                            *(uint128_u *)(v102 + 32) = 0;
                        }
                        v103 = (v100 << 5) + ((uint64_t)v99 + v101 * 528);
                        *(uint8_t *)(v103 + 24) = 0;
                        *(ptr_u *)(v103 + 32) = v81;
                        *(ptr_u *)(v103 + 40) = ((char *)(v88)) + (uint64_t)(v97 >> 4) * 784 + (v96 & 0xf) * 48 + 24;
                        v104 = *(uint32_u *)v81;
                        sub_142b12150(((struct s_1400095e0_32 *)(((char *)(v81)) + 24)), ((struct s_140003fc0_0 *)(local_d8)), ((uint64_t)(local_f8)), v104, v104);
                        v105 = *(uint32_u *)v81;
                        sub_142b12a30(((struct s_1400095e0_32 *)(((char *)(v81)) + 8)), ((uint64_t)(local_d8)), ((struct s_140003fc0_0 *)(local_f8)), v105, v105);
                        goto L_b209;
                    continue_142b10ea0:
                        v106 = (v95 - 1) & v95;
                        v95 = v106;
                    } while (v95 != 0);
                }
                if (movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0)) != 0) break;
                v90 = v91 + 1;
            }
        L_b209:
            v79 = v79 + 1;
        } while (v79 != v77);
        local_68 = 0;
        sub_142b11590(((struct s_140003fc0_0 *)(&local_68)), ((struct s_140003fc0_0 *)(local_d8)));
        local_78 = 0;
        sub_142b11970(((struct s_140003fc0_0 *)(&local_78)), ((struct s_140003fc0_0 *)(local_f8)));
        local_88 = 0;
        sub_142b11b40(((struct s_140003fc0_0 *)(&local_88)), ((struct s_140003fc0_0 *)(local_e8)));
        sub_142b11d10(((struct s_1411cd590_32 *)(local_158)), *(uint32_u *)*(uint64_u *)&local_118[16], a2, ((struct s_140003fc0_0 *)(&local_88)), ((uint64_t)(&local_78)), ((uint64_t)(&local_68)), ((uint64_t)(local_168)));
        v107 = *(ptr_u *)&local_118[24];
        *(uint128_u *)v107 = *(uint128_u *)local_158;
        sub_145a2a960(((struct s_140e39ba0_0 *)(((char *)(v107)) + 16)), ((struct s_140058f30_0 *)(local_148)));
        sub_142b0e490(((struct s_140003fc0_0 *)(((char *)(v107)) + 32)), ((struct s_140003fc0_0 *)(local_138)));
        sub_142b0e6c0(((struct s_140003fc0_0 *)(((char *)(v107)) + 48)), ((struct s_140003fc0_0 *)(local_128)));
        v37 = ((struct s_140003fc0_0 *)(((char *)(v107)) + 64));
        sub_142b0e8f0(v37, ((struct s_140003fc0_0 *)(local_118)));
        sub_142ad3b00(((struct s_140003fc0_0 *)(local_118)));
        v108 = *(uint64_u *)&local_118[8];
        if (v108 != 0) {
            sub_144d9c130(v108);
        }
        *(uint32_u *)local_118 = 0;
        *(uint64_u *)&local_118[8] = 0;
        v109 = *(ptr_u *)&local_128[8];
        v110 = *(uint32_u *)local_128;
        if (v110 != 0) {
            v111 = 0;
            do {
                v112 = ((char *)(v109)) + v111;
                if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                    *(uint8_t *)v112 = 128;
                }
                v113 = ((char *)(v112)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                    *(uint8_t *)v113 = 128;
                }
                v114 = ((char *)(v112)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                    *(uint8_t *)v114 = 128;
                }
                v115 = ((char *)(v112)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                    *(uint8_t *)v115 = 128;
                }
                v116 = ((char *)(v112)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                    *(uint8_t *)v116 = 128;
                }
                v117 = ((char *)(v112)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                    *(uint8_t *)v117 = 128;
                }
                v118 = ((char *)(v112)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                    *(uint8_t *)v118 = 128;
                }
                v119 = ((char *)(v112)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                    *(uint8_t *)v119 = 128;
                }
                v120 = ((char *)(v112)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                    *(uint8_t *)v120 = 128;
                }
                v121 = ((char *)(v112)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                    *(uint8_t *)v121 = 128;
                }
                v122 = ((char *)(v112)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                    *(uint8_t *)v122 = 128;
                }
                v123 = ((char *)(v112)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                    *(uint8_t *)v123 = 128;
                }
                v124 = ((char *)(v112)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                    *(uint8_t *)v124 = 128;
                }
                v125 = ((char *)(v112)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                    *(uint8_t *)v125 = 128;
                }
                v126 = ((char *)(v112)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                    *(uint8_t *)v126 = 128;
                }
                v127 = ((char *)(v112)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                    *(uint8_t *)v127 = 128;
                }
                v111 = v111 + 528;
            } while ((uint64_t)v110 * 528 != v111);
            v109 = *(ptr_u *)&local_128[8];
        }
        *(uint32_u *)&local_128[4] = 0;
        if (v109 != NULL) {
            sub_144d9c130(((uint64_t)(v109)));
        }
        *(uint32_u *)local_128 = 0;
        *(uint64_u *)&local_128[8] = 0;
        v58 = *(ptr_u *)&local_138[8];
        v128 = *(uint32_u *)local_138;
        if (v128 != 0) {
            v129 = 0;
            do {
                v130 = ((char *)(v58)) + v129;
                if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                    *(uint8_t *)v130 = 128;
                }
                v131 = ((char *)(v130)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                    *(uint8_t *)v131 = 128;
                }
                v132 = ((char *)(v130)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                    *(uint8_t *)v132 = 128;
                }
                v133 = ((char *)(v130)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                    *(uint8_t *)v133 = 128;
                }
                v134 = ((char *)(v130)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                    *(uint8_t *)v134 = 128;
                }
                v135 = ((char *)(v130)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                    *(uint8_t *)v135 = 128;
                }
                v136 = ((char *)(v130)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                    *(uint8_t *)v136 = 128;
                }
                v137 = ((char *)(v130)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                    *(uint8_t *)v137 = 128;
                }
                v138 = ((char *)(v130)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                    *(uint8_t *)v138 = 128;
                }
                v139 = ((char *)(v130)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                    *(uint8_t *)v139 = 128;
                }
                v140 = ((char *)(v130)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                    *(uint8_t *)v140 = 128;
                }
                v141 = ((char *)(v130)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                    *(uint8_t *)v141 = 128;
                }
                v142 = ((char *)(v130)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                    *(uint8_t *)v142 = 128;
                }
                v143 = ((char *)(v130)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                    *(uint8_t *)v143 = 128;
                }
                v144 = ((char *)(v130)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                    *(uint8_t *)v144 = 128;
                }
                v145 = ((char *)(v130)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                    *(uint8_t *)v145 = 128;
                }
                v129 = v129 + 528;
            } while ((uint64_t)v128 * 528 != v129);
            v58 = *(ptr_u *)&local_138[8];
        }
    }
    *(uint32_u *)&local_138[4] = 0;
    if (v58 != NULL) {
        sub_144d9c130(((uint64_t)(v58)));
    }
    *(uint32_u *)local_138 = 0;
    *(uint64_u *)&local_138[8] = 0;
    *(uint32_u *)&local_148[4] = 0;
    v146 = *(uint64_u *)&local_148[8];
    if (v146 == 0) {
        v78 = ((uint64_t)v37 & 0xffffffffffffff00) | 1;
    } else {
        sub_144d9c130(v146);
        v78 = ((uint64_t)v37 & 0xffffffffffffff00) | 1;
    }
L_b3:
    *(uint32_u *)&local_168[4] = 0;
    v147 = *(uint64_u *)&local_168[8];
    if (v147 != 0) {
        sub_144d9c130(v147);
    }
    sub_142ad3b00(((struct s_140003fc0_0 *)(local_d8)));
    v148 = *(uint64_u *)&local_d8[8];
    if (v148 != 0) {
        sub_144d9c130(v148);
    }
    v149 = *(ptr_u *)&local_f8[8];
    v150 = *(uint32_u *)local_f8;
    if (v150 != 0) {
        v151 = 0;
        do {
            v152 = ((char *)(v149)) + v151;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = ((char *)(v152)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = ((char *)(v152)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v155 = ((char *)(v152)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v156 = ((char *)(v152)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = ((char *)(v152)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v158 = ((char *)(v152)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
            }
            v159 = ((char *)(v152)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
            }
            v160 = ((char *)(v152)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
            }
            v161 = ((char *)(v152)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = ((char *)(v152)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = ((char *)(v152)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v164 = ((char *)(v152)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = ((char *)(v152)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = ((char *)(v152)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v167 = ((char *)(v152)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
            }
            v151 = v151 + 528;
        } while ((uint64_t)v150 * 528 != v151);
    }
    if (v149 != NULL) {
        sub_144d9c130(((uint64_t)(v149)));
    }
    v168 = *(ptr_u *)&local_e8[8];
    v169 = *(uint32_u *)local_e8;
    if (v169 != 0) {
        v170 = 0;
        do {
            v171 = ((char *)(v168)) + v170;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
            }
            v172 = ((char *)(v171)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
            }
            v173 = ((char *)(v171)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
            }
            v174 = ((char *)(v171)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
            }
            v175 = ((char *)(v171)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = ((char *)(v171)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v177 = ((char *)(v171)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
            }
            v178 = ((char *)(v171)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
            }
            v179 = ((char *)(v171)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
            }
            v180 = ((char *)(v171)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
            }
            v181 = ((char *)(v171)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
            }
            v182 = ((char *)(v171)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
            }
            v183 = ((char *)(v171)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = ((char *)(v171)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v185 = ((char *)(v171)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
            }
            v186 = ((char *)(v171)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
            }
            v170 = v170 + 528;
        } while ((uint64_t)v169 * 528 != v170);
    }
    if (v168 != NULL) {
        sub_144d9c130(((uint64_t)(v168)));
    }
    return v78;
}

struct s_142b11330_0 *sub_142b11330(struct s_142b11330_0 *a1, struct s_142b11b40_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 528;
        } while ((uint64_t)v1 * 528 != v3);
    }
    a1->f0x4_32 = 0;
    sub_142b11b40(a1, a2);
    return a1;
}

struct s_142b11460_0 *sub_142b11460(struct s_142b11460_0 *a1, struct s_142b11970_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 528;
        } while ((uint64_t)v1 * 528 != v3);
    }
    a1->f0x4_32 = 0;
    sub_142b11970(a1, a2);
    return a1;
}

void sub_142b11590(struct s_142b11590_0 *a1, struct s_142b11590_1 *a2)
{
    uint32_t v1, v2, v3, v11, v16, v20, v21, v22, v26, v27, v31, v32, v33, v45, v47, v50, v52, v56;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v12, v13, v15, v18, v19, v23, v24, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v44, v48, v49, v53, v57;
    void *v14, *v17, *v28, *v29, *v30, *v43, *v46, *v51, *v54;
    uint128_t v25, v55;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= (uint32_t)v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v4 * 784);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
            v11 = v4;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = 0;
        do {
            *(uint64_u *)(((char *)(v14)) + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v14)) + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 784;
        } while ((uint64_t)v11 * 784 != v15);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = (void *)a2->f0x8_64;
        do {
            v18 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + v18))) goto continue_b15;
                v19 = (uint64_t)v17 + 16 + v18 * 48;
                v20 = *(uint32_u *)v19;
                v21 = a1->f0x0_32;
                v22 = (v21 - 1) & (v20 >> 7);
                v23 = v21;
                do {
                    v24 = a1->f0x8_64 + (uint64_t)v22 * 784;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                    if (v26 == 0) goto continue_b37;
                    v27 = ctz32(v26);
                    *(uint8_t *)(v24 + v27) = (uint8_t)v20 & 0x7f;
                    v28 = (void *)(v24 + v27 * 48);
                    *(uint32_u *)(((char *)(v28)) + 16) = *(uint32_u *)v19;
                    *(uint8_t *)(((char *)(v28)) + 24) = *(uint8_t *)(v19 + 8);
                    v29 = ((char *)(v28)) + 32;
                    *(uint128_u *)v29 = 0;
                    v30 = (void *)(v19 + 20);
                    v31 = *(uint32_u *)v30;
                    if (v31 == 0) {
                        v32 = 0;
                    } else {
                        if (v31 < 14) {
                            v33 = 1;
                        } else {
                            v34 = mulhi_u64((uint64_t)v31 * 100 + 86, 0x2f149902f149903) - 1;
                            v35 = (v34 >> 1) | v34;
                            v36 = (v35 >> 2) | v35;
                            v37 = (v36 >> 4) | v36;
                            v38 = (v37 >> 8) | v37;
                            v39 = (v38 >> 16) | v38;
                            v33 = (((v39 >> 32) | v39) + 1) >> 4;
                        }
                        v40 = v33;
                        v41 = (v40 << 4) + (v40 << 7);
                        v42 = sub_144d9c140(16, v41);
                        v43 = ((char *)(v28)) + 40;
                        *(uint64_u *)v43 = v42;
                        if (v42 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v29 = v33;
                        v44 = 0;
                        do {
                            *(uint64_u *)(v42 + v44) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v42 + v44))) + 8) = 0x8080808080808080;
                            v44 = v44 + 144;
                        } while (v41 != v44);
                        v45 = *(uint32_u *)v30;
                        if (v45 == 0) {
                            v32 = 0;
                        } else {
                            v46 = *(ptr_u *)(v19 + 24);
                            v47 = v45;
                            do {
                                v48 = 0;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v46)) + v48))) goto continue_b33;
                                    v49 = (uint64_t)v46 + (v48 << 3) + 16;
                                    v50 = *(uint32_u *)v49;
                                    v51 = *(ptr_u *)v43;
                                    v52 = *(uint32_u *)v29 - 1;
                                    v53 = (v50 >> 7) & v52;
                                    for (;;) {
                                        v54 = ((char *)(v51)) + v53 * 144;
                                        v55 = *(uint128_t *)v54;
                                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                                        if (v56 != 0) break;
                                        v53 = ((uint32_t)v53 + 1) & v52;
                                    }
                                    v57 = ctz32(v56);
                                    *(uint8_t *)(((char *)(v54)) + v57) = (uint8_t)v50 & 0x7f;
                                    *(uint64_u *)(((char *)(v54)) + (v57 << 3) + 16) = *(uint64_u *)v49;
                                    v47 = v47 - 1;
                                continue_b33:
                                    v48 = v48 + 1;
                                } while (v48 != 16);
                                v46 = ((char *)(v46)) + 144;
                            } while (v47 != 0);
                            v32 = *(uint32_u *)v30;
                        }
                    }
                    *(uint32_u *)(((char *)(v28)) + 36) = v32;
                    *(uint128_u *)(((char *)(v28)) + 48) = *(uint128_u *)(v19 + 32);
                    v23 = a1->f0x0_32;
                    v3 = v3 - 1;
                continue_b37:
                    v22 = (v22 + 1) & (uint32_t)(v23 - 1);
                } while ((uint16_t)v26 == 0);
            continue_b15:
                v18 = v18 + 1;
            } while (v18 != 16);
            v17 = ((char *)(v17)) + 784;
        } while (v3 != 0);
        v16 = a2->f0x4_32;
    }
    a1->f0x4_32 = v16;
    return;
}

void sub_142b11970(struct s_142b11970_0 *a1, struct s_142b11970_1 *a2)
{
    uint32_t v1, v2, v3, v4, v16, v21, v22, v26, v27;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v18, v20, v23;
    void *v14, *v17, *v19, *v24;
    uint128_t v25;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 528);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = 0;
        do {
            *(uint64_u *)(((char *)(v14)) + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v14)) + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 528;
        } while (v11 * 528 != v15);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = (void *)a2->f0x8_64;
        do {
            v18 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + v18))) goto continue_b19;
                v19 = (void *)a1->f0x8_64;
                v20 = (uint64_t)v17 + 16 + (v18 << 5);
                v21 = *(uint32_u *)v20;
                v22 = a1->f0x0_32 - 1;
                v23 = (v21 >> 7) & v22;
                for (;;) {
                    v24 = ((char *)(v19)) + v23 * 528;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                    if (v26 != 0) break;
                    v23 = ((uint32_t)v23 + 1) & v22;
                }
                v27 = ctz32(v26);
                *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v21 & 0x7f;
                *(v256_u *)(((char *)(v24)) + (v27 << 5) + 16) = *(v256_u *)v20;
                v3 = v3 - 1;
            continue_b19:
                v18 = v18 + 1;
            } while (v18 != 16);
            v17 = ((char *)(v17)) + 528;
        } while (v3 != 0);
        v16 = a2->f0x4_32;
    }
    a1->f0x4_32 = v16;
    return;
}

void sub_142b11b40(struct s_142b11b40_0 *a1, struct s_142b11b40_1 *a2)
{
    uint32_t v1, v2, v3, v4, v16, v21, v22, v26, v27;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v18, v20, v23;
    void *v14, *v17, *v19, *v24;
    uint128_t v25;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 528);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = 0;
        do {
            *(uint64_u *)(((char *)(v14)) + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v14)) + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 528;
        } while (v11 * 528 != v15);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = (void *)a2->f0x8_64;
        do {
            v18 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + v18))) goto continue_b19;
                v19 = (void *)a1->f0x8_64;
                v20 = (uint64_t)v17 + 16 + (v18 << 5);
                v21 = *(uint32_u *)v20;
                v22 = a1->f0x0_32 - 1;
                v23 = (v21 >> 7) & v22;
                for (;;) {
                    v24 = ((char *)(v19)) + v23 * 528;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                    if (v26 != 0) break;
                    v23 = ((uint32_t)v23 + 1) & v22;
                }
                v27 = ctz32(v26);
                *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v21 & 0x7f;
                *(v256_u *)(((char *)(v24)) + (v27 << 5) + 16) = *(v256_u *)v20;
                v3 = v3 - 1;
            continue_b19:
                v18 = v18 + 1;
            } while (v18 != 16);
            v17 = ((char *)(v17)) + 528;
        } while (v3 != 0);
        v16 = a2->f0x4_32;
    }
    a1->f0x4_32 = v16;
    return;
}

struct s_142b11d10_0 *sub_142b11d10(struct s_142b11d10_0 *a1, uint32_t a2, void *a3, struct s_142b11d10_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_142b11d10_34 *v1;
    struct s_142b11d10_33 *v2;
    struct s_142b11d10_32 *v3;
    void *v4, *v5, *v6, *v8;
    uint32_t v7;
    uint64_t v9, v10, v11;

    v1 = (struct s_142b11d10_34 *)a5;
    v2 = (struct s_142b11d10_33 *)a6;
    v3 = (struct s_142b11d10_32 *)a7;
    a1->f0x0_32 = a2;
    a1->f0x8_64 = (uint64_t)a3;
    v4 = ((char *)((void *)a1)) + 16;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    sub_142b11b40(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), a4);
    v5 = ((char *)((void *)a1)) + 48;
    *(uint128_u *)v5 = 0;
    sub_142b11970(((struct s_140003fc0_0 *)(v5)), v1);
    v6 = ((char *)((void *)a1)) + 64;
    *(uint128_u *)v6 = 0;
    sub_142b11590(((struct s_140003fc0_0 *)(v6)), v2);
    if (v4 != v3) {
        a1->f0x14_32 = 0;
        v7 = v3->f0x4_32;
        if (v7 != 0) {
            v8 = (void *)v3->f0x8_64;
            sub_145892090(((struct s_140e39ba0_0 *)(v4)), v7);
            memcpy(((void *)(a1->f0x18_64)), v8, (uint64_t)v7 << 3);
            a1->f0x14_32 = v7;
        }
    }
    sub_140248650(a4);
    v9 = a4->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a4->f0x8_64 = 0;
    sub_140248650(v1);
    v10 = v1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    v1->f0x8_64 = 0;
    sub_142ad3b00(v2);
    v11 = v2->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v2->f0x0_32 = 0;
    v2->f0x8_64 = 0;
    return a1;
}

void sub_142b11e50(struct s_142b11e50_0 *a1, struct s_142b11e50_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v43, v44, v48, v49;
    void *v2, *v9, *v24, *v38, *v40, *v41, *v46;
    uint8_t v7;
    uint128_t v10, v47;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v42, v45;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 528;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + (v13 << 5)) != v5) goto continue_142b11ef4;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 528 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142b11ef4:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 528 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 528;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 528;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = ((char *)(v38)) + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b20;
                    v41 = (void *)a1->f0x8_64;
                    v42 = (uint64_t)v38 + 16 + (v39 << 5);
                    v43 = *(uint32_u *)v42;
                    v44 = a1->f0x0_32 - 1;
                    v45 = (v43 >> 7) & v44;
                    for (;;) {
                        v46 = ((char *)(v41)) + v45 * 528;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 != 0) break;
                        v45 = ((uint32_t)v45 + 1) & v44;
                    }
                    v49 = ctz32(v48);
                    *(uint8_t *)(((char *)(v46)) + v49) = (uint8_t)v43 & 0x7f;
                    *(v256_u *)(((char *)(v46)) + (v49 << 5) + 16) = *(v256_u *)v42;
                    *(uint8_t *)v40 = 128;
                continue_b20:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = ((char *)(v38)) + 528;
            } while ((uint64_t)v38 != (uint64_t)v4 * 528 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_142b12150(struct s_142b12150_0 *a1, struct s_142b12150_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v5, v8, v10, v11, v14, v15, v16, v17, v19, v20, v21, v22, v23, v25, v28, v29, v30, v31,
        v32, v34, v35, v36, v39, v40, v41, v42, v43, v44, v46, v47, v48, v50, v66, v67, v68, v72, v75,
        v78, v79, v83, v95, v101, v103, v107, v111, v130, v136, v137;
    struct s_142b12150_32 *v2;
    uint64_t v3, v4, v7, v37, v38, v45, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v69, v70,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v94, v98, v100, v104, v108, v112, v129, v132, v133,
        v134, v135;
    void *v6, *v12, *v18, *v26, *v33, *v60, *v62, *v63, *v64, *v65, *v76, *v77, *v80, *v81, *v82, *v93,
        *v96, *v97, *v99, *v102, *v105, *v109, *v110, *v113, *v114, *v115, *v116, *v117, *v118, *v119,
        *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v131;
    uint128_t v9, v13, v27, v71, v106;
    uint8_t v24, v74;
    uint16_t v73;
    uint64_t local_108;
    uint8_t local_fc[124];
    uint8_t local_80[17];

    v1 = a1->f0x4_32;
    *(uint32_u *)&local_fc[16] = a4;
    *(uint64_u *)&local_fc[68] = a3;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140385840_32 *)(*(ptr_u *)&g_1498f80a8));
    *(ptr_u *)&local_fc[36] = a2;
    *(ptr_u *)&local_fc[4] = a1;
    *(uint64_u *)&local_fc[76] = v1;
    v3 = 0;
    v4 = v1;
    do {
        v5 = v2->f0x88_32;
        if (v5 == 0) goto L_b106;
        v6 = (void *)v2->f0x90_64;
        v7 = v3 * 40 + a1->f0x8_64;
        v8 = *(uint32_u *)v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v5 - 1);
            v12 = ((char *)(v6)) + (uint64_t)v11 * 912;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v12)) + 16 + (uint64_t)v16 * 56) != v8) goto continue_142b12239;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) goto L_b106;
                    *(uint64_u *)&local_fc[92] = v3;
                    *(uint64_u *)&local_fc[84] = v7;
                    *(uint64_u *)&local_fc[28] = (v17 != -1 ? (uint64_t)(v16 & 0xf) * 56 + ((uint64_t)v6 + (uint64_t)(v17 >> 4) * 912) + 16 : 0) + 8;
                    for (;;) {
                        v18 = (void *)a2->f0x8_64;
                        v19 = a2->f0x0_32;
                        local_108 = (uint64_t)v18;
                        if (v19 == 0) {
                            v20 = 0;
                            v21 = 0;
                        } else {
                            v22 = *(uint32_u *)v7;
                            v23 = v19 - 1;
                            v24 = (uint8_t)v22 & 0x7f;
                            v25 = (v22 >> 7) & v23;
                            for (;;) {
                                v26 = ((char *)(v18)) + (uint64_t)v25 * 784;
                                v27 = *(uint128_t *)v26;
                                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v28 != 0) {
                                    v29 = (uint16_t)v28;
                                    do {
                                        v30 = ctz32(v29);
                                        if (*(uint32_u *)(((char *)(v26)) + 16 + v30 * 48) != v22) goto continue_142b1231a;
                                        a1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_fc[4]));
                                        v31 = v19 << 4;
                                        v32 = v30 | (v25 << 4);
                                        if (v32 != v31) {
                                            v33 = (void *)local_108;
                                            v34 = v32;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + (uint64_t)(v34 >> 4) * 784 + (v34 & 0xf)))) {
                                                    v35 = v34;
                                                    goto L_b102;
                                                }
                                                v36 = v34 + 1;
                                                v34 = v36;
                                            } while (v31 != v34);
                                            v35 = v31;
                                        } else {
                                            v35 = v31;
                                            v33 = (void *)local_108;
                                        }
                                    L_b102:
                                        v37 = v35 >> 4;
                                        v38 = v35 & 0xf;
                                        goto break_b103;
                                    continue_142b1231a:
                                        v39 = (v29 - 1) & v29;
                                        v29 = v39;
                                    } while (v29 != 0);
                                }
                                v40 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                                if (v40 != 0) break;
                                v25 = (v25 + 1) & v23;
                                v18 = (void *)local_108;
                            }
                            v41 = a2->f0x4_32;
                            if (v41 != v19 * 1392 / 100) {
                                v42 = ctz32(v40);
                                *(uint8_t *)(((char *)(v26)) + v42) = v24;
                                a2->f0x4_32 = a2->f0x4_32 + 1;
                                v43 = (v25 << 4) | v42;
                                v33 = (void *)a2->f0x8_64;
                                v44 = a2->f0x0_32 << 4;
                                if (v43 != v44) {
                                    a1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_fc[4]));
                                    v45 = *(uint64_u *)&local_fc[28];
                                    v46 = v43;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + (uint64_t)(v46 >> 4) * 784 + (v46 & 0xf)))) break;
                                        v47 = v46 + 1;
                                        if (v44 == v47) {
                                            v46 = v44;
                                            break;
                                        }
                                        v46 = v47;
                                    }
                                } else {
                                    v46 = v43;
                                    v45 = *(uint64_u *)&local_fc[28];
                                    a1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_fc[4]));
                                }
                                v48 = v46 & 0xf;
                                v37 = v46 >> 4;
                                v49 = v48 * 48 + (v37 * 784 + (uint64_t)v33);
                                *(uint32_u *)(v49 + 16) = *(uint32_u *)v7;
                                *(uint8_t *)(v49 + 24) = 0;
                                *(uint128_u *)(v49 + 32) = 0;
                                *(uint64_u *)(v49 + 48) = v7;
                                *(uint64_u *)(v49 + 56) = v45;
                                v38 = v48;
                                break;
                            }
                            v20 = v41;
                            v21 = v19;
                        }
                        v50 = v20 << 1;
                        v51 = mulhi_u64((uint64_t)(v50 < 17 ? 16 : v50) * 100 + 86, 0x2f149902f149903) - 1;
                        v52 = (v51 >> 1) | v51;
                        v53 = (v52 >> 2) | v52;
                        v54 = (v53 >> 4) | v53;
                        v55 = (v54 >> 8) | v54;
                        v56 = ((v55 >> 16) | v55) + 1;
                        v57 = (v56 >> 4) * 784;
                        v58 = sub_144d9c140(16, v57);
                        a2->f0x8_64 = v58;
                        a2->f0x0_32 = (uint32_t)(v56 >> 4);
                        v59 = 0;
                        do {
                            *(uint64_u *)(v58 + v59) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v58 + v59))) + 8) = 0x8080808080808080;
                            v59 = v59 + 784;
                        } while (v57 != v59);
                        a2 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_fc[36]));
                        if (v21 != 0) {
                            v60 = (void *)local_108;
                            *(ptr_u *)&local_fc[100] = ((char *)(v60)) + (uint64_t)v21 * 784;
                            do {
                                *(ptr_u *)&local_fc[116] = v60;
                                *(ptr_u *)&local_fc[108] = ((char *)(v60)) + 16;
                                v61 = 0;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v60)) + v61))) goto continue_b29;
                                    v62 = *(ptr_u *)&local_fc[108];
                                    *(uint64_u *)&local_fc[52] = v61;
                                    v63 = ((char *)(v62)) + v61 * 48;
                                    v64 = ((char *)(v63)) + 16;
                                    v65 = ((char *)(v63)) + 20;
                                    v66 = *(uint32_u *)v63;
                                    *(ptr_u *)&local_fc[44] = v64;
                                    v67 = a2->f0x0_32;
                                    *(ptr_u *)&local_fc[60] = v65;
                                    *(uint32_u *)&local_fc[20] = ((uint64_t)v66 & 0xffffffffffffff00) | ((uint8_t)v66 & 0x7f);
                                    v68 = (v67 - 1) & (v66 >> 7);
                                    v69 = v67;
                                    do {
                                        v70 = a2->f0x8_64 + (uint64_t)v68 * 784;
                                        v71 = *(uint128_t *)v70;
                                        v72 = movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0));
                                        if (v72 == 0) {
                                            v73 = v72;
                                            goto continue_b90;
                                        }
                                        v74 = *(uint32_u *)&local_fc[20];
                                        v75 = ctz32(v72);
                                        *(uint32_u *)&local_fc[24] = v72;
                                        *(uint8_t *)(v70 + v75) = v74;
                                        v76 = (void *)(v70 + v75 * 48);
                                        *(uint32_u *)(((char *)(v76)) + 16) = *(uint32_u *)v63;
                                        *(uint8_t *)(((char *)(v76)) + 24) = *(uint8_t *)(((char *)(v63)) + 8);
                                        v77 = ((char *)(v76)) + 32;
                                        *(uint128_u *)v77 = 0;
                                        v78 = *(uint32_u *)v65;
                                        v79 = *(uint32_u *)v64;
                                        if ((((v79 & 0xfffffff) == 0) & (v78 != 0)) != 1) {
                                            *(uint32_u *)v77 = v79;
                                            *(uint32_u *)(((char *)(v76)) + 36) = v78;
                                            *(uint32_u *)v65 = 0;
                                            v80 = *(ptr_u *)&local_fc[44];
                                            v61 = *(uint64_u *)&local_fc[52];
                                            v81 = ((char *)(v63)) + 24;
                                            *(uint64_u *)(((char *)(v76)) + 40) = *(uint64_u *)v81;
                                            *(uint64_u *)v81 = 0;
                                            v82 = v80;
                                        } else {
                                            if (v78 < 14) {
                                                v83 = 1;
                                            } else {
                                                v84 = mulhi_u64((uint64_t)v78 * 100 + 86, 0x2f149902f149903) - 1;
                                                v85 = (v84 >> 1) | v84;
                                                v86 = (v85 >> 2) | v85;
                                                v87 = (v86 >> 4) | v86;
                                                v88 = (v87 >> 8) | v87;
                                                v89 = (v88 >> 16) | v88;
                                                v83 = (((v89 >> 32) | v89) + 1) >> 4;
                                            }
                                            v90 = v83;
                                            v91 = (v90 << 4) + (v90 << 7);
                                            v92 = sub_144d9c140(16, v91);
                                            v93 = ((char *)(v76)) + 40;
                                            *(uint64_u *)v93 = v92;
                                            if (v92 == 0) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v77 = v83;
                                            v94 = 0;
                                            do {
                                                *(uint64_u *)(v92 + v94) = 0x8080808080808080;
                                                *(uint64_u *)(((char *)((void *)(v92 + v94))) + 8) = 0x8080808080808080;
                                                v94 = v94 + 144;
                                            } while (v91 != v94);
                                            v95 = *(uint32_u *)v64;
                                            a2 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_fc[36]));
                                            v61 = *(uint64_u *)&local_fc[52];
                                            if (v95 != 0) {
                                                v96 = *(ptr_u *)(((char *)(v63)) + 24);
                                                v97 = v96;
                                                do {
                                                    v98 = 0;
                                                    do {
                                                        v99 = ((char *)(v97)) + v98;
                                                        if (sub_overflow_s8(0, *(uint8_t *)v99)) goto continue_b47;
                                                        v100 = (uint64_t)v97 + (v98 << 3) + 16;
                                                        v101 = *(uint32_u *)v100;
                                                        v102 = *(ptr_u *)v93;
                                                        v103 = *(uint32_u *)v77 - 1;
                                                        v104 = (v101 >> 7) & v103;
                                                        for (;;) {
                                                            v105 = ((char *)(v102)) + v104 * 144;
                                                            v106 = *(uint128_t *)v105;
                                                            v107 = movemask8x16(v_select8x16(v106, v_neg8x16(v106), v106) & v_ne8x16(v106, 0));
                                                            if (v107 != 0) break;
                                                            v104 = ((uint32_t)v104 + 1) & v103;
                                                        }
                                                        v108 = ctz32(v107);
                                                        *(uint8_t *)(((char *)(v105)) + v108) = (uint8_t)v101 & 0x7f;
                                                        *(uint64_u *)(((char *)(v105)) + (v108 << 3) + 16) = *(uint64_u *)v100;
                                                        *(uint8_t *)v99 = 128;
                                                    continue_b47:
                                                        v98 = v98 + 1;
                                                    } while (v98 != 16);
                                                    v97 = ((char *)(v97)) + 144;
                                                } while ((uint64_t)v97 != (uint64_t)v95 * 144 + (uint64_t)v96);
                                            }
                                            v80 = *(ptr_u *)&local_fc[60];
                                            *(uint32_u *)(((char *)(v76)) + 36) = *(uint32_u *)v80;
                                            v82 = *(ptr_u *)&local_fc[44];
                                        }
                                        *(uint32_u *)v80 = 0;
                                        *(uint128_u *)(((char *)(v76)) + 48) = *(uint128_u *)(((char *)(v82)) + 16);
                                        v60 = *(ptr_u *)&local_fc[116];
                                        *(uint8_t *)(((char *)(v60)) + v61) = 128;
                                        v109 = ((char *)(v63)) + 24;
                                        v110 = *(ptr_u *)v109;
                                        v111 = *(uint32_u *)v64;
                                        if (v111 != 0) {
                                            v112 = 0;
                                            do {
                                                v113 = ((char *)(v110)) + v112;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                                                    *(uint8_t *)v113 = 128;
                                                }
                                                v114 = ((char *)(v113)) + 1;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                                                    *(uint8_t *)v114 = 128;
                                                }
                                                v115 = ((char *)(v113)) + 2;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                                                    *(uint8_t *)v115 = 128;
                                                }
                                                v116 = ((char *)(v113)) + 3;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                                                    *(uint8_t *)v116 = 128;
                                                }
                                                v117 = ((char *)(v113)) + 4;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                                                    *(uint8_t *)v117 = 128;
                                                }
                                                v118 = ((char *)(v113)) + 5;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                                                    *(uint8_t *)v118 = 128;
                                                }
                                                v119 = ((char *)(v113)) + 6;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                                                    *(uint8_t *)v119 = 128;
                                                }
                                                v120 = ((char *)(v113)) + 7;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                                                    *(uint8_t *)v120 = 128;
                                                }
                                                v121 = ((char *)(v113)) + 8;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                                                    *(uint8_t *)v121 = 128;
                                                }
                                                v122 = ((char *)(v113)) + 9;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                                                    *(uint8_t *)v122 = 128;
                                                }
                                                v123 = ((char *)(v113)) + 10;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                                                    *(uint8_t *)v123 = 128;
                                                }
                                                v124 = ((char *)(v113)) + 11;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                                                    *(uint8_t *)v124 = 128;
                                                }
                                                v125 = ((char *)(v113)) + 12;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                                                    *(uint8_t *)v125 = 128;
                                                }
                                                v126 = ((char *)(v113)) + 13;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                                                    *(uint8_t *)v126 = 128;
                                                }
                                                v127 = ((char *)(v113)) + 14;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                                                    *(uint8_t *)v127 = 128;
                                                }
                                                v128 = ((char *)(v113)) + 15;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                                                    *(uint8_t *)v128 = 128;
                                                }
                                                v112 = v112 + 144;
                                            } while (((uint64_t)v111 << 4) + ((uint64_t)v111 << 7) != v112);
                                            v110 = *(ptr_u *)v109;
                                        }
                                        *(uint32_u *)*(uint64_u *)&local_fc[60] = 0;
                                        if (v110 != NULL) {
                                            sub_144d9c130(((uint64_t)(v110)));
                                        }
                                        *(uint32_u *)v64 = 0;
                                        *(uint64_u *)v109 = 0;
                                        v69 = a2->f0x0_32;
                                        v73 = *(uint32_u *)&local_fc[24];
                                    continue_b90:
                                        v68 = (v68 + 1) & (uint32_t)(v69 - 1);
                                    } while (v73 == 0);
                                continue_b29:
                                    v61 = v61 + 1;
                                } while (v61 != 16);
                                v60 = ((char *)(v60)) + 784;
                            } while ((uint64_t)v60 != *(uint64_u *)&local_fc[100]);
                        }
                        v129 = local_108;
                        v4 = *(uint64_u *)&local_fc[76];
                        v3 = *(uint64_u *)&local_fc[92];
                        v7 = *(uint64_u *)&local_fc[84];
                        if (v129 != 0) {
                            sub_144d9c130(v129);
                        }
                    }
                break_b103:
                    *(uint32_u *)local_fc = a5;
                    sub_1406d2aa0(((struct s_1400598b0_0 *)(((char *)(v33)) + v37 * 784 + ((uint32_t)(v38 * 3) << 4) + 32)), ((struct s_1400155c0_1 *)(local_80)), local_fc);
                    v130 = *(uint32_u *)&local_80[12];
                    v131 = *(ptr_u *)local_80;
                    v132 = v130 & 0xf;
                    v133 = v130 >> 4;
                    if (*(uint8_t *)&local_80[16] == 1) {
                        v134 = v133 * 144 + (uint64_t)v131 + (v132 << 3);
                        *(uint32_u *)(v134 + 16) = *(uint32_u *)local_fc;
                        *(uint32_u *)(v134 + 20) = 0;
                    }
                    v135 = *(uint64_u *)&local_fc[68];
                    v136 = a5;
                    *(uint32_u *)(((char *)(v131)) + v133 * 144 + (v132 << 3) + 20) = *(uint32_u *)&local_fc[16];
                    sub_142b12150(((struct s_1400095e0_32 *)(v7 + 8)), a2, v135, *(uint32_u *)v7, v136);
                    sub_142b12a30(((struct s_1400095e0_32 *)(v7 + 24)), ((uint64_t)(a2)), ((struct s_140003fc0_0 *)(v135)), *(uint32_u *)v7, v136);
                    v2 = ((struct s_140385840_32 *)(*(ptr_u *)&g_1498f80a8));
                    goto L_b106;
                continue_142b12239:
                    v137 = (v15 - 1) & v15;
                    v15 = v137;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    L_b106:
        v3 = v3 + 1;
    } while (v3 != v4);
    return;
}

void sub_142b12a30(struct s_142b12a30_0 *a1, uint64_t a2, struct s_142b12a30_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v5, v8, v10, v11, v14, v15, v16, v17, v19, v21, v22, v23, v24, v26, v29, v30, v31,
        v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v64, v65, v69,
        v70, v72;
    struct s_142b12a30_32 *v3;
    uint64_t v4, v7, v18, v37, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v63, v66, v71;
    void *v6, *v12, *v20, *v27, *v59, *v61, *v62, *v67;
    uint128_t v9, v13, v28, v68;
    uint8_t v25;
    uint64_t local_98;
    uint64_t local_90;

    v1 = a5;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_140051f40_36 *)(*(ptr_u *)&g_1498f80a8));
    if (v3->f0x78_32 == 0) {
        return;
    }
    v4 = 0;
    do {
        v5 = v3->f0x78_32;
        if (v5 == 0) goto L_b47;
        v6 = (void *)v3->f0x80_64;
        v7 = v4 * 40 + a1->f0x8_64;
        v8 = *(uint32_u *)v7;
        local_90 = v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v5 - 1);
            v12 = ((char *)(v6)) + (uint64_t)v11 * 784;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v12)) + 16 + v16 * 48) != v8) goto continue_142b12b12;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) goto L_b47;
                    v18 = (v16 & 0xf) * 48 + ((uint64_t)v6 + (uint64_t)(v17 >> 4) * 784) + 24;
                    local_98 = v18;
                    for (;;) {
                        v19 = a3->f0x0_32;
                        v20 = (void *)a3->f0x8_64;
                        if (v19 == 0) {
                            v21 = 0;
                            v22 = 0;
                        } else {
                            v23 = v19 - 1;
                            v24 = *(uint32_u *)v7;
                            v25 = (uint8_t)v24 & 0x7f;
                            v26 = (v24 >> 7) & v23;
                            for (;;) {
                                v27 = ((char *)(v20)) + (uint64_t)v26 * 528;
                                v28 = *(uint128_t *)v27;
                                v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v29 != 0) {
                                    v30 = (uint16_t)v29;
                                    do {
                                        v31 = ctz32(v30);
                                        if (*(uint32_u *)(((char *)(v27)) + 16 + (v31 << 5)) != v24) goto continue_142b12bd1;
                                        v32 = v19 << 4;
                                        v33 = v31 | (v26 << 4);
                                        if (v33 != v32) {
                                            v34 = v33;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v34 >> 4) * 528 + (v34 & 0xf)))) {
                                                    v35 = v34;
                                                    goto L_b45;
                                                }
                                                v36 = v34 + 1;
                                                v34 = v36;
                                            } while (v32 != v34);
                                            v35 = v32;
                                        } else {
                                            v35 = v32;
                                        }
                                    L_b45:
                                        v37 = v35 >> 4;
                                        v38 = v35 & 0xf;
                                        goto break_b46;
                                    continue_142b12bd1:
                                        v39 = (v30 - 1) & v30;
                                        v30 = v39;
                                    } while (v30 != 0);
                                }
                                v40 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                                if (v40 != 0) break;
                                v26 = (v26 + 1) & v23;
                            }
                            v41 = a3->f0x4_32;
                            if (v41 != v19 * 1392 / 100) {
                                v42 = ctz32(v40);
                                *(uint8_t *)(((char *)(v27)) + v42) = v25;
                                a3->f0x4_32 = a3->f0x4_32 + 1;
                                v43 = (v26 << 4) | v42;
                                v20 = (void *)a3->f0x8_64;
                                v44 = a3->f0x0_32 << 4;
                                if (v43 != v44) {
                                    v45 = v43;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v45 >> 4) * 528 + (v45 & 0xf)))) break;
                                        v46 = v45 + 1;
                                        if (v44 == v46) {
                                            v45 = v44;
                                            break;
                                        }
                                        v45 = v46;
                                    }
                                } else {
                                    v45 = v43;
                                }
                                v47 = v45 & 0xf;
                                v37 = v45 >> 4;
                                v48 = (v47 << 5) + (v37 * 528 + (uint64_t)v20);
                                *(uint32_u *)(v48 + 16) = *(uint32_u *)v7;
                                *(uint128_u *)(v48 + 28) = 0;
                                *(uint32_u *)(v48 + 44) = 0;
                                v38 = v47;
                                break;
                            }
                            v21 = v41;
                            v22 = v19;
                        }
                        v49 = v21 << 1;
                        v50 = mulhi_u64((uint64_t)(v49 < 17 ? 16 : v49) * 100 + 86, 0x2f149902f149903) - 1;
                        v51 = (v50 >> 1) | v50;
                        v52 = (v51 >> 2) | v51;
                        v53 = (v52 >> 4) | v52;
                        v54 = (v53 >> 8) | v53;
                        v55 = ((v54 >> 16) | v54) + 1;
                        v56 = (v55 >> 4) * 528;
                        v57 = sub_144d9c140(16, v56);
                        a3->f0x8_64 = v57;
                        a3->f0x0_32 = (uint32_t)(v55 >> 4);
                        v58 = 0;
                        do {
                            *(uint64_u *)(v57 + v58) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v57 + v58))) + 8) = 0x8080808080808080;
                            v58 = v58 + 528;
                        } while (v56 != v58);
                        if (v22 != 0) {
                            v59 = v20;
                            do {
                                v60 = 0;
                                do {
                                    v61 = ((char *)(v59)) + v60;
                                    if (sub_overflow_s8(0, *(uint8_t *)v61)) goto continue_b34;
                                    v62 = (void *)a3->f0x8_64;
                                    v63 = (uint64_t)v59 + 16 + (v60 << 5);
                                    v64 = *(uint32_u *)v63;
                                    v65 = a3->f0x0_32 - 1;
                                    v66 = (v64 >> 7) & v65;
                                    for (;;) {
                                        v67 = ((char *)(v62)) + v66 * 528;
                                        v68 = *(uint128_t *)v67;
                                        v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                                        if (v69 != 0) break;
                                        v66 = ((uint32_t)v66 + 1) & v65;
                                    }
                                    v70 = ctz32(v69);
                                    *(uint8_t *)(((char *)(v67)) + v70) = (uint8_t)v64 & 0x7f;
                                    *(v256_u *)(((char *)(v67)) + (v70 << 5) + 16) = *(v256_u *)v63;
                                    *(uint8_t *)v61 = 128;
                                continue_b34:
                                    v60 = v60 + 1;
                                } while (v60 != 16);
                                v59 = ((char *)(v59)) + 528;
                            } while ((uint64_t)v59 != (uint64_t)v22 * 528 + (uint64_t)v20);
                        }
                        if (v20 != NULL) {
                            sub_144d9c130(((uint64_t)(v20)));
                        }
                    }
                break_b46:
                    v71 = (v38 << 5) + (v37 * 528 + (uint64_t)v20);
                    *(uint8_t *)(v71 + 24) = 0;
                    *(uint32_u *)(v71 + 28) = a4;
                    *(uint64_u *)(v71 + 32) = v7;
                    *(uint64_u *)(v71 + 40) = v18;
                    sub_142b12150(((struct s_1400095e0_32 *)(v7 + 8)), ((struct s_140003fc0_0 *)(a2)), ((uint64_t)(a3)), *(uint32_u *)v7, v1);
                    v3 = ((struct s_140051f40_36 *)(*(ptr_u *)&g_1498f80a8));
                    goto L_b47;
                continue_142b12b12:
                    v72 = (v15 - 1) & v15;
                    v15 = v72;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    L_b47:
        v4 = v4 + 1;
    } while (v4 != v2);
    return;
}

void sub_142b12ed0(uint32_t a1)
{
    if (a1 == 1) {
        sub_142b0dfe0(); return;
    }
    return;
}

int32_t sub_142b12ee0(uint64_t a1, struct s_142b12ee0_1 *a2)
{
    uint64_t v1, v4, v19, v23, v40, v41, v56, v60;
    void *v2, *v8, *v12, *v20, *v30, *v34, *v44, *v48, *v57;
    uint32_t v3, v5, v6, v7, v10, v11, v14, v15, v16, v17, v18, v21, v22, v24, v25, v26, v27, v29, v32,
        v33, v36, v37, v38, v39, v42, v43, v46, v47, v50, v51, v52, v53, v54, v55, v58, v59;
    uint128_t v9, v13, v31, v35, v45, v49;
    struct s_142b12ee0_32 *v28;

    a2->f0x4_32 = 0;
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)a2 = 0;
    v2 = (void *)sub_144d9c140(4, 4);
    v3 = a2->f0x4_32;
    if (v3 != 0) {
        memcpy(v2, ((void *)(a2->f0x8_64)), (uint64_t)v3 << 2);
    }
    v4 = a2->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0x8_64 = (uint64_t)v2;
    a2->f0x0_32 = 1;
    v5 = a2->f0x4_32;
    a2->f0x4_32 = v5 + 1;
    v6 = *(uint32_u *)a1;
    *(uint32_u *)(((char *)(v2)) + ((uint64_t)v5 << 2)) = v6;
    if (v6 == 0) {
        return 0;
    }
    v7 = *(uint32_u *)&g_1498f8130;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1498f8138;
        v9 = (uint8_t)v6 & 0x7f;
        v10 = v6 >> 7;
        for (;;) {
            v11 = v10 & (v7 - 1);
            v12 = ((char *)(v8)) + (uint64_t)v11 * 400;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    a1 = (uint64_t)v16 * 3;
                    if (*(uint32_u *)(((char *)(v12)) + 16 + (uint64_t)v16 * 24) != v6) goto continue_142b12fbf;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) goto break_b20;
                    a1 = *(uint64_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24 + 32);
                    v18 = a2->f0x4_32;
                    if (v18 != a2->f0x0_32) {
                        v19 = v18;
                        v20 = (void *)a2->f0x8_64;
                    } else {
                        v21 = (v18 > 1 ? v18 >> 1 : 1) + v18;
                        v20 = (void *)sub_144d9c140(4, (uint64_t)v21 << 2);
                        v22 = a2->f0x4_32;
                        if (v22 != 0) {
                            memcpy(v20, ((void *)(a2->f0x8_64)), (uint64_t)v22 << 2);
                        }
                        v23 = a2->f0x8_64;
                        if (v23 != 0) {
                            sub_144d9c130(v23);
                        }
                        a2->f0x8_64 = (uint64_t)v20;
                        a2->f0x0_32 = v21;
                        v19 = a2->f0x4_32;
                    }
                    a2->f0x4_32 = v19 + 1;
                    *(uint32_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 2)) = *(uint32_u *)a1;
                    goto break_b20;
                continue_142b12fbf:
                    v24 = (v15 - 1) & v15;
                    v15 = v24;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b20:
    if (*(uint64_u *)&g_1498f80b8 == 0) {
        return 0;
    }
    v25 = (a1 & 0xffffffffffffff00) | 1;
    v26 = *(uint32_u *)(a2->f0x8_64 + ((uint64_t)(a2->f0x4_32 - 1) << 2));
    if (v26 == 0) {
        return v25;
    }
    v27 = v26;
    do {
        v28 = ((struct s_142b12ee0_32 *)(*(ptr_u *)&g_1498f80b8));
        v29 = v28->f0x40_32;
        if (v29 != 0) {
            v30 = (void *)v28->f0x48_64;
            v31 = (uint8_t)v27 & 0x7f;
            v32 = v27 >> 7;
            for (;;) {
                v33 = v32 & (v29 - 1);
                v34 = ((char *)(v30)) + (uint64_t)v33 * 784;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v36 != 0) {
                    v37 = (uint16_t)v36;
                    do {
                        v38 = ctz32(v37);
                        if (*(uint32_u *)(((char *)(v34)) + 16 + v38 * 48) != v27) goto continue_142b130f7;
                        v39 = (v33 << 4) | v38;
                        if (v39 == -1) goto break_b34;
                        v40 = (v38 & 0xf) * 48 + ((uint64_t)v30 + (uint64_t)(v39 >> 4) * 784);
                        v41 = ((uint64_t)(sub_142b0dcd0(*(uint32_u *)(v40 + 32), ((void *)(*(uint64_u *)(v40 + 40))))));
                        if (v41 == 0) {
                            return 0;
                        }
                        v27 = *(uint32_u *)v41;
                        goto L_b44;
                    continue_142b130f7:
                        v42 = (v37 - 1) & v37;
                        v37 = v42;
                    } while (v37 != 0);
                }
                if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                v32 = v33 + 1;
            }
        }
    break_b34:
        v43 = v28->f0x30_32;
        if (v43 == 0) {
            return v25;
        }
        v44 = (void *)v28->f0x38_64;
        v45 = (uint8_t)v27 & 0x7f;
        v46 = v27 >> 7;
        for (;;) {
            v47 = v46 & (v43 - 1);
            v48 = ((char *)(v44)) + (uint64_t)v47 * 528;
            v49 = *(uint128_t *)v48;
            v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v50 != 0) {
                v51 = (uint16_t)v50;
                do {
                    v52 = ctz32(v51);
                    if (*(uint32_u *)(((char *)(v48)) + 16 + (v52 << 5)) != v27) goto continue_142b131b1;
                    v53 = (v47 << 4) | v52;
                    if (v53 == -1) {
                        return v25;
                    }
                    v27 = *(uint32_u *)(((char *)(v44)) + (uint64_t)(v53 >> 4) * 528 + ((v52 & 0xf) << 5) + 28);
                    goto L_b44;
                continue_142b131b1:
                    v54 = (v51 - 1) & v51;
                    v51 = v54;
                } while (v51 != 0);
            }
            if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) {
                return v25;
            }
            v46 = v47 + 1;
        }
    L_b44:
        v55 = a2->f0x4_32;
        if (v55 != a2->f0x0_32) {
            v56 = v55;
            v57 = (void *)a2->f0x8_64;
        } else {
            v58 = (v55 < 2 ? 1 : v55 >> 1) + v55;
            v57 = (void *)sub_144d9c140(4, (uint64_t)v58 << 2);
            v59 = a2->f0x4_32;
            if (v59 != 0) {
                memcpy(v57, ((void *)(a2->f0x8_64)), (uint64_t)v59 << 2);
            }
            v60 = a2->f0x8_64;
            if (v60 != 0) {
                sub_144d9c130(v60);
            }
            a2->f0x8_64 = (uint64_t)v57;
            a2->f0x0_32 = v58;
            v56 = a2->f0x4_32;
        }
        a2->f0x4_32 = v56 + 1;
        *(uint32_u *)(((char *)(v57)) + ((uint64_t)(uint32_t)v56 << 2)) = v27;
    } while (v27 != 0);
    return v25;
}

void sub_142b132f0(void *a1, struct s_142b132f0_1 *a2)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v15, v21, v22, v25, v26, v29, v30, v31, v32, v34, v35,
        v36, v38, v39, v40, v45;
    void *v3, *v7, *v14, *v16, *v17, *v19, *v20, *v23, *v27, *v37, *v44;
    uint128_t v4, v8, v24, v28;
    uint64_t v13, v18, v33, v41, v42, v43;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return;
    }
    if (*(uint64_u *)&g_1498f80a8 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_1498f8130;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1498f8138;
        v4 = (uint8_t)v1 & 0x7f;
        v5 = v1 >> 7;
        for (;;) {
            v6 = v5 & (v2 - 1);
            v7 = ((char *)(v3)) + (uint64_t)v6 * 400;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 24) != v1) goto continue_142b13385;
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) goto break_b27;
                    v13 = (uint64_t)v3 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24;
                    v14 = (void *)(v13 + 28);
                    v15 = *(uint32_u *)v14;
                    if (v15 == 0) goto break_b27;
                    v16 = (void *)(v13 + 32);
                    v17 = *(ptr_u *)v16;
                    v18 = v15;
                    v19 = v17;
                    for (;;) {
                        v20 = ((char *)(v17)) + 4;
                        for (;;) {
                            v21 = a2->f0x0_32;
                            if (v21 != 0) {
                                v22 = *(uint32_u *)v17;
                                v23 = (void *)a2->f0x10_64;
                                v24 = (uint8_t)v22 & 0x7f;
                                v25 = v22 >> 7;
                                for (;;) {
                                    v26 = v25 & (v21 - 1);
                                    v27 = ((char *)(v23)) + (uint64_t)v26 * 528;
                                    v28 = *(uint128_t *)v27;
                                    v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v29 != 0) {
                                        v30 = (uint16_t)v29;
                                        do {
                                            v31 = ctz32(v30);
                                            if (*(uint32_u *)(((char *)(v27)) + 16 + (v31 << 5)) == v22) {
                                                if ((v31 | (v26 << 4)) != -1) goto break_b26;
                                                goto break_142b13475;
                                            }
                                            v32 = (v30 - 1) & v30;
                                            v30 = v32;
                                        } while (v30 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                                    v25 = v26 + 1;
                                }
                            }
                        break_142b13475:
                            v33 = sub_142b135b0(v17, a1);
                            v19 = *(ptr_u *)v16;
                            v18 = *(uint32_u *)v14;
                            if ((uint8_t)v33 == 0) break;
                            memmove(v17, v20, ((uint64_t)(((char *)(v19)) + (v18 << 2) - (uint64_t)v20)));
                            v34 = *(uint32_u *)v14 - 1;
                            *(uint32_u *)v14 = v34;
                            v19 = *(ptr_u *)v16;
                            if ((uint64_t)v17 == (uint64_t)v19 + ((uint64_t)v34 << 2)) goto break_b27;
                            v18 = v34;
                        }
                    break_b26:
                        if ((uint64_t)v20 == (uint64_t)v19 + ((uint64_t)(uint32_t)v18 << 2)) goto break_b27;
                        v17 = v20;
                    }
                continue_142b13385:
                    v35 = (v10 - 1) & v10;
                    v10 = v35;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b27:
    v36 = a2->f0x0_32;
    v37 = (void *)a2->f0x10_64;
    v38 = v36 << 4;
    if (v38 == 0) {
        v39 = 0;
    } else {
        v39 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v37)) + (uint64_t)(v39 >> 4) * 528 + (v39 & 0xf)))) break;
            v40 = v39 + 1;
            if (v38 == v40) {
                v39 = v38;
                break;
            }
            v39 = v40;
        }
    }
    v41 = (uint64_t)(v36 & 0xfffffff) * 528;
    v42 = (uint64_t)(v39 >> 4) * 528 + ((v39 & 0xf) << 5);
    if (v42 == v41) {
        return;
    }
    v43 = v42 + 16;
    do {
        v44 = ((char *)(v37)) + v43;
        sub_142b13e50(v44, a1, ((char *)(v44)) + 16);
        if (v39 == v38) {
            v45 = v38;
            goto continue_b43;
        }
        v45 = v39 + 1;
        for (;;) {
            if (v45 >= v38) {
                if (v45 == v38) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v37)) + (uint64_t)(v45 >> 4) * 528 + (v45 & 0xf)))) goto continue_b43;
            v45 = v45 + 1;
        }
        v45 = v38;
    continue_b43:
        v43 = (uint64_t)(v45 >> 4) * 528 + ((v45 & 0xf) << 5) + 16;
        v39 = v45;
    } while (v43 != v41 + 16);
    return;
}

int8_t sub_142b135b0(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v8, v10, v11, v14, v15, v16, v17, v19, v22, v23, v26, v27, v28, v29, v30, v33,
        v34, v37, v38, v39, v40, v41, v44, v45, v48, v49, v50, v51, v52, v55, v56, v59, v60, v61, v62,
        v75, v76, v79, v80, v83, v84, v85, v86, v87, v88, v90, v91, v92, v94, v95, v98, v99, v100, v101,
        v102, v103, v104, v107, v108, v111, v112, v113, v114, v115, v116, v118, v119, v120, v123, v124,
        v129, v131, v132, v135, v136, v137, v138, v140, v141, v143, v144, v147, v148, v149, v150, v152,
        v153, v155, v156, v159, v160, v161, v162, v164, v165, v166;
    uint64_t v4, v5, v7, v63, v65, v69, v73, v89, v121, v122, v127, v139, v151, v163;
    void *v6, *v12, *v20, *v24, *v31, *v35, *v42, *v46, *v53, *v57, *v66, *v68, *v70, *v71, *v72, *v77,
        *v81, *v96, *v105, *v109, *v117, *v128, *v130, *v133, *v142, *v145, *v154, *v157;
    uint128_t v9, v13, v21, v25, v32, v36, v43, v47, v54, v58, v78, v82, v93, v97, v106, v110, v125, v126,
        v134, v146, v158;
    struct s_142b135b0_32 *v18;
    bool v64;
    int32_t v67;
    uint8_t v74;

    v1 = *(uint32_u *)a1;
    v2 = *(uint32_u *)a2;
    v3 = *(uint32_u *)&g_1498f8030;
    if (v3 != 0) {
        v4 = ((uint64_t)v1 << 32) | v2;
        v5 = ((v1 >> 1) ^ v4) * 0xff51afd7ed558ccd;
        v6 = *(ptr_u *)&g_1498f8038;
        v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v8 = (v7 >> 33) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v3 - 1);
            v12 = ((char *)(v6)) + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                for (;;) {
                    v16 = ctz32(v15);
                    if (*(uint64_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) == v4) {
                        if ((v16 | (v11 << 4)) == -1) goto break_b10;
                        return 0;
                    }
                    v17 = (v15 - 1) & v15;
                    if (v17 == 0) break;
                    v15 = v17;
                }
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b10:
    v18 = ((struct s_142b135b0_32 *)(*(ptr_u *)&g_1498f80a8));
    v19 = v18->f0x88_32;
    if (v19 != 0) {
        v20 = (void *)v18->f0x90_64;
        v21 = (uint8_t)v1 & 0x7f;
        v22 = v1 >> 7;
        for (;;) {
            v23 = v22 & (v19 - 1);
            v24 = ((char *)(v20)) + (uint64_t)v23 * 912;
            v25 = *(uint128_t *)v24;
            v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v26 != 0) {
                v27 = (uint16_t)v26;
                do {
                    v28 = ctz32(v27);
                    if (*(uint32_u *)(((char *)(v24)) + 16 + (uint64_t)v28 * 56) == v1) {
                        if ((v28 | (v23 << 4)) != -1) goto L_b37;
                        goto break_b19;
                    }
                    v29 = (v27 - 1) & v27;
                    v27 = v29;
                } while (v27 != 0);
            }
            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
            v22 = v23 + 1;
        }
    }
break_b19:
    v30 = v18->f0x78_32;
    if (v30 != 0) {
        v31 = (void *)v18->f0x80_64;
        v32 = (uint8_t)v1 & 0x7f;
        v33 = v1 >> 7;
        for (;;) {
            v34 = v33 & (v30 - 1);
            v35 = ((char *)(v31)) + (uint64_t)v34 * 784;
            v36 = *(uint128_t *)v35;
            v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v37 != 0) {
                v38 = (uint16_t)v37;
                do {
                    v39 = ctz32(v38);
                    if (*(uint32_u *)(((char *)(v35)) + 16 + v39 * 48) == v1) {
                        if ((v39 | (v34 << 4)) != -1) goto L_b37;
                        goto break_b28;
                    }
                    v40 = (v38 - 1) & v38;
                    v38 = v40;
                } while (v38 != 0);
            }
            if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
            v33 = v34 + 1;
        }
    }
break_b28:
    v41 = v18->f0x68_32;
    if (v41 == 0) {
        return 0;
    }
    v42 = (void *)v18->f0x70_64;
    v43 = (uint8_t)v1 & 0x7f;
    v44 = v1 >> 7;
    for (;;) {
        v45 = v44 & (v41 - 1);
        v46 = ((char *)(v42)) + (uint64_t)v45 * 784;
        v47 = *(uint128_t *)v46;
        v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v48 != 0) {
            v49 = (uint16_t)v48;
            do {
                v50 = ctz32(v49);
                if (*(uint32_u *)(((char *)(v46)) + 16 + v50 * 48) == v1) {
                    if ((v50 | (v45 << 4)) != -1) goto L_b37;
                    return 0;
                }
                v51 = (v49 - 1) & v49;
                v49 = v51;
            } while (v49 != 0);
        }
        if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) {
            return 0;
        }
        v44 = v45 + 1;
    }
L_b37:
    v52 = *(uint32_u *)&g_1498f8120;
    if (v52 == 0) {
        return 0;
    }
    v53 = *(ptr_u *)&g_1498f8128;
    v54 = (uint8_t)v1 & 0x7f;
    v55 = v1 >> 7;
    for (;;) {
        v56 = v55 & (v52 - 1);
        v57 = ((char *)(v53)) + (uint64_t)v56 * 400;
        v58 = *(uint128_t *)v57;
        v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v59 != 0) {
            v60 = (uint16_t)v59;
            do {
                v61 = ctz32(v60);
                if (*(uint32_u *)(((char *)(v57)) + 16 + (uint64_t)v61 * 24) != v1) goto continue_142b138a3;
                v62 = (v56 << 4) | v61;
                v63 = (uint64_t)v53 + (uint64_t)(v62 >> 4) * 400 + (uint64_t)(v61 & 0xf) * 24;
                v64 = v62 == -1;
                v65 = v64 ? 0 : v63 + 16;
                if (v64) {
                    return 0;
                }
                v66 = (void *)(v63 + 28);
                v67 = *(uint32_u *)v66;
                if (v67 < 1) {
                    return 0;
                }
                v68 = *(ptr_u *)(v65 + 16);
                v69 = 0;
                while (*(uint32_u *)v68 != v2) {
                    v69 = v69 + 1;
                    if ((uint64_t)v67 == v69) {
                        return 0;
                    }
                    v68 = ((char *)(v68)) + 32;
                }
                v70 = *(ptr_u *)((v64 ? 0 : v65 + 8) + 8);
                v71 = ((char *)(v70)) + ((uint64_t)(uint32_t)v69 << 5);
                v72 = ((char *)(v71)) + 32;
                memmove(v71, v72, ((uint64_t)(((char *)(v70)) + ((int64_t)v67 << 5) - (uint64_t)v72)));
                *(uint32_u *)v66 = *(uint32_u *)v66 - 1;
                v73 = sub_142f6be10(*(uint32_u *)a2, 6);
                v74 = 1;
                if ((uint8_t)v73 == 0) {
                    return v74;
                }
                v75 = *(uint32_u *)&g_1498f80e0;
                if (v75 != 0) {
                    v76 = *(uint32_u *)a1;
                    v77 = *(ptr_u *)&g_1498f80e8;
                    v78 = (uint8_t)v76 & 0x7f;
                    v79 = v76 >> 7;
                    for (;;) {
                        v80 = v79 & (v75 - 1);
                        v81 = ((char *)(v77)) + (uint64_t)v80 * 528;
                        v82 = *(uint128_t *)v81;
                        v83 = movemask8x16(v_eq8x16(v82, v_shuffle8x16(v78, v78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v83 != 0) {
                            v84 = (uint16_t)v83;
                            do {
                                v85 = ctz32(v84);
                                if (*(uint32_u *)(((char *)(v81)) + 16 + (v85 << 5)) == v76) {
                                    v86 = (v80 << 4) | v85;
                                    if (v86 == -1) goto break_b63;
                                    v87 = v86;
                                    v88 = v85;
                                    v89 = ((v88 & 0xf) << 5) + ((uint64_t)v77 + (uint64_t)(v87 >> 4) * 528) + 24;
                                    *(uint8_t *)v89 = *(uint8_t *)v89 - 1;
                                    return v74;
                                }
                                v90 = (v84 - 1) & v84;
                                v84 = v90;
                            } while (v84 != 0);
                        }
                        if (movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0)) != 0) break;
                        v79 = v80 + 1;
                    }
                }
            break_b63:
                v91 = *(uint32_u *)&g_1498f80f0;
                if (v91 != 0) {
                    v92 = *(uint32_u *)a1;
                    v77 = *(ptr_u *)&g_1498f80f8;
                    v93 = (uint8_t)v92 & 0x7f;
                    v94 = v92 >> 7;
                    for (;;) {
                        v95 = v94 & (v91 - 1);
                        v96 = ((char *)(v77)) + (uint64_t)v95 * 528;
                        v97 = *(uint128_t *)v96;
                        v98 = movemask8x16(v_eq8x16(v97, v_shuffle8x16(v93, v93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v98 != 0) {
                            v99 = (uint16_t)v98;
                            do {
                                v100 = ctz32(v99);
                                if (*(uint32_u *)(((char *)(v96)) + 16 + (v100 << 5)) == v92) {
                                    v101 = (v95 << 4) | v100;
                                    if (v101 == -1) goto break_b73;
                                    v87 = v101;
                                    v88 = v100;
                                    v89 = ((v88 & 0xf) << 5) + ((uint64_t)v77 + (uint64_t)(v87 >> 4) * 528) + 24;
                                    *(uint8_t *)v89 = *(uint8_t *)v89 - 1;
                                    return v74;
                                }
                                v102 = (v99 - 1) & v99;
                                v99 = v102;
                            } while (v99 != 0);
                        }
                        if (movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0)) != 0) break;
                        v94 = v95 + 1;
                    }
                }
            break_b73:
                v103 = *(uint32_u *)&g_1498f8100;
                if (v103 != 0) {
                    v104 = *(uint32_u *)a1;
                    v105 = *(ptr_u *)&g_1498f8108;
                    v106 = (uint8_t)v104 & 0x7f;
                    v107 = v104 >> 7;
                    for (;;) {
                        v108 = v107 & (v103 - 1);
                        v109 = ((char *)(v105)) + (uint64_t)v108 * 784;
                        v110 = *(uint128_t *)v109;
                        v111 = movemask8x16(v_eq8x16(v110, v_shuffle8x16(v106, v106, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v111 != 0) {
                            v112 = (uint16_t)v111;
                            do {
                                v113 = ctz32(v112);
                                if (*(uint32_u *)(((char *)(v109)) + 16 + v113 * 48) != v104) goto continue_142b13b1c;
                                v114 = (v108 << 4) | v113;
                                if (v114 == -1) goto break_b84;
                                v89 = (v113 & 0xf) * 48 + ((uint64_t)v105 + (uint64_t)(v114 >> 4) * 784) + 24;
                                *(uint8_t *)v89 = *(uint8_t *)v89 - 1;
                                return v74;
                            continue_142b13b1c:
                                v115 = (v112 - 1) & v112;
                                v112 = v115;
                            } while (v112 != 0);
                        }
                        if (movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0)) != 0) break;
                        v107 = v108 + 1;
                    }
                }
            break_b84:
                v116 = *(uint32_u *)&g_1498f8110;
                v117 = *(ptr_u *)&g_1498f8118;
                v118 = v116 << 4;
                if (v118 == 0) {
                    v119 = 0;
                } else {
                    v119 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v117)) + (uint64_t)(v119 >> 4) * 1424 + (v119 & 0xf)))) break;
                        v120 = v119 + 1;
                        if (v118 == v120) {
                            v119 = v118;
                            break;
                        }
                        v119 = v120;
                    }
                }
                v121 = (uint64_t)(v116 & 0xfffffff) * 1424;
                v122 = (uint64_t)(v119 >> 4) * 1424 + (v119 & 0xf) * 88;
                if (v122 == v121) {
                    return v74;
                }
                v123 = *(uint32_u *)a1;
                v124 = v123 >> 7;
                v125 = (uint8_t)v123 & 0x7f;
                v126 = v_shuffle8x16(v125, v125, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v127 = v122 + 16;
                do {
                    v128 = ((char *)(v117)) + v127;
                    v129 = *(uint32_u *)(((char *)(v128)) + 40);
                    if (v129 != 0) {
                        v130 = *(ptr_u *)(((char *)(v128)) + 48);
                        v131 = v124;
                        for (;;) {
                            v132 = v131 & (v129 - 1);
                            v133 = ((char *)(v130)) + (uint64_t)v132 * 528;
                            v134 = *(uint128_t *)v133;
                            v135 = movemask8x16(v_eq8x16(v134, v126));
                            if (v135 != 0) {
                                v136 = (uint16_t)v135;
                                do {
                                    v137 = ctz32(v136);
                                    if (*(uint32_u *)(((char *)(v133)) + 16 + (v137 << 5)) != v123) goto continue_142b13c5e;
                                    v138 = (v132 << 4) | v137;
                                    if (v138 == -1) goto break_142b13ca5;
                                    v139 = ((v137 & 0xf) << 5) + ((uint64_t)v130 + (uint64_t)(v138 >> 4) * 528) + 24;
                                    *(uint8_t *)v139 = *(uint8_t *)v139 - 1;
                                    goto L_142b13dda;
                                continue_142b13c5e:
                                    v140 = (v136 - 1) & v136;
                                    v136 = v140;
                                } while (v136 != 0);
                            }
                            if (movemask8x16(v_select8x16(v134, v_neg8x16(v134), v134) & v_ne8x16(v134, 0)) != 0) break;
                            v131 = v132 + 1;
                        }
                    }
                break_142b13ca5:
                    v141 = *(uint32_u *)(((char *)(v128)) + 56);
                    if (v141 != 0) {
                        v142 = *(ptr_u *)(((char *)(v128)) + 64);
                        v143 = v124;
                        for (;;) {
                            v144 = v143 & (v141 - 1);
                            v145 = ((char *)(v142)) + (uint64_t)v144 * 528;
                            v146 = *(uint128_t *)v145;
                            v147 = movemask8x16(v_eq8x16(v146, v126));
                            if (v147 != 0) {
                                v148 = (uint16_t)v147;
                                do {
                                    v149 = ctz32(v148);
                                    if (*(uint32_u *)(((char *)(v145)) + 16 + (v149 << 5)) != v123) goto continue_142b13cfa;
                                    v150 = (v144 << 4) | v149;
                                    if (v150 == -1) goto break_142b13d41;
                                    v151 = ((v149 & 0xf) << 5) + ((uint64_t)v142 + (uint64_t)(v150 >> 4) * 528) + 24;
                                    *(uint8_t *)v151 = *(uint8_t *)v151 - 1;
                                    goto L_142b13dda;
                                continue_142b13cfa:
                                    v152 = (v148 - 1) & v148;
                                    v148 = v152;
                                } while (v148 != 0);
                            }
                            if (movemask8x16(v_select8x16(v146, v_neg8x16(v146), v146) & v_ne8x16(v146, 0)) != 0) break;
                            v143 = v144 + 1;
                        }
                    }
                break_142b13d41:
                    v153 = *(uint32_u *)(((char *)(v128)) + 72);
                    if (v153 != 0) {
                        v154 = *(ptr_u *)(((char *)(v128)) + 80);
                        v155 = v124;
                        for (;;) {
                            v156 = v155 & (v153 - 1);
                            v157 = ((char *)(v154)) + (uint64_t)v156 * 784;
                            v158 = *(uint128_t *)v157;
                            v159 = movemask8x16(v_eq8x16(v158, v126));
                            if (v159 != 0) {
                                v160 = (uint16_t)v159;
                                do {
                                    v161 = ctz32(v160);
                                    if (*(uint32_u *)(((char *)(v157)) + 16 + v161 * 48) != v123) goto continue_142b13d96;
                                    v162 = (v156 << 4) | v161;
                                    if (v162 == -1) goto L_142b13dda;
                                    v163 = (v161 & 0xf) * 48 + ((uint64_t)v154 + (uint64_t)(v162 >> 4) * 784) + 24;
                                    *(uint8_t *)v163 = *(uint8_t *)v163 - 1;
                                    goto L_142b13dda;
                                continue_142b13d96:
                                    v164 = (v160 - 1) & v160;
                                    v160 = v164;
                                } while (v160 != 0);
                            }
                            if (movemask8x16(v_select8x16(v158, v_neg8x16(v158), v158) & v_ne8x16(v158, 0)) != 0) break;
                            v155 = v156 + 1;
                        }
                    }
                L_142b13dda:
                    if (v119 == v118) {
                        v165 = v118;
                        goto continue_b131;
                    }
                    v165 = v119 + 1;
                    for (;;) {
                        if (v165 >= v118) {
                            if (v165 == v118) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v117)) + (uint64_t)(v165 >> 4) * 1424 + (v165 & 0xf)))) goto continue_b131;
                        v165 = v165 + 1;
                    }
                    v165 = v118;
                continue_b131:
                    v127 = (uint64_t)(v165 >> 4) * 1424 + (v165 & 0xf) * 88 + 16;
                    v119 = v165;
                } while (v127 != v121 + 16);
                return v74;
            continue_142b138a3:
                v166 = (v60 - 1) & v60;
                v60 = v166;
            } while (v60 != 0);
        }
        if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) {
            return 0;
        }
        v55 = v56 + 1;
    }
}

int8_t sub_142b13e50(void *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v4, v7, v8, v11, v12, v13, v14, v17, v18, v21, v22, v25, v26, v27, v28, v29, v30,
        v33, v34, v37, v38, v39, v40, v41, v43, v46, v47, v50, v51, v52, v53, v59, v62, v63, v66, v67,
        v70, v71, v78, v79, v80, v83, v84, v85, v90, v91, v94, v95, v96, v97, v105, v109, v110, v116,
        v121, v123, v126, v127, v128, v129, v133, v139, v141, v142, v145, v148, v157, v158, v160, v163,
        v165, v166, v167, v168, v170, v173, v174, v175, v176, v177, v178, v182, v183, v184, v185, v186,
        v187, v188, v189, v190, v191, v193, v194, v196, v212, v213, v217, v222, v224;
    struct s_142b13e50_32 *v3;
    void *v5, *v9, *v19, *v23, *v31, *v35, *v44, *v48, *v58, *v60, *v65, *v68, *v74, *v77, *v81, *v86,
        *v92, *v99, *v101, *v102, *v103, *v104, *v112, *v113, *v114, *v115, *v122, *v124, *v134, *v135,
        *v144, *v149, *v153, *v164, *v171, *v179, *v192, *v206, *v207, *v209, *v210, *v215, *v219, *v220,
        *v221, *v223, *v225, *v226, *v228, *v231, *v232, *v233;
    uint128_t v6, v10, v20, v24, v32, v36, v45, v49, v88, v89, v93, v107, v119, v125, v151, v161, v172,
        v216;
    uint64_t v15, v54, v56, v57, v61, v64, v69, v72, v73, v75, v76, v82, v87, v98, v106, v108, v111, v118,
        v131, v132, v136, v137, v138, v140, v143, v147, v150, v152, v154, v155, v159, v162, v180, v181,
        v195, v197, v198, v199, v200, v201, v202, v203, v204, v205, v208, v211, v214, v218, v227, v229,
        v230, v234, v235;
    uint8_t v16, v42, v169;
    bool v55, v100, v117, v130, v146;
    struct s_142b13e50_33 *v120;
    struct s_142b13e50_34 *v156;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_94[12];
    uint8_t local_88[32];

    v1 = *(uint32_u *)a1;
    v2 = *(uint32_u *)a2;
    if (((v2 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v3 = ((struct s_142b135b0_32 *)(*(ptr_u *)&g_1498f80a8));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x88_32;
    if (v4 != 0) {
        v5 = (void *)v3->f0x90_64;
        v6 = (uint8_t)v1 & 0x7f;
        v7 = v1 >> 7;
        for (;;) {
            v8 = v7 & (v4 - 1);
            v9 = ((char *)(v5)) + (uint64_t)v8 * 912;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 56) != v1) goto continue_142b13f00;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) goto break_b12;
                    v15 = (uint64_t)(v13 & 0xf) * 56 + ((uint64_t)v5 + (uint64_t)(v14 >> 4) * 912) + 48;
                    v16 = 2;
                    goto L_b32;
                continue_142b13f00:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b12:
    v18 = v3->f0x78_32;
    if (v18 != 0) {
        v19 = (void *)v3->f0x80_64;
        v20 = (uint8_t)v1 & 0x7f;
        v21 = v1 >> 7;
        for (;;) {
            v22 = v21 & (v18 - 1);
            v23 = ((char *)(v19)) + (uint64_t)v22 * 784;
            v24 = *(uint128_t *)v23;
            v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v25 != 0) {
                v26 = (uint16_t)v25;
                do {
                    v27 = ctz32(v26);
                    if (*(uint32_u *)(((char *)(v23)) + 16 + v27 * 48) != v1) goto continue_142b13fb8;
                    v28 = (v22 << 4) | v27;
                    if (v28 == -1) goto break_b22;
                    v15 = (v27 & 0xf) * 48 + ((uint64_t)v19 + (uint64_t)(v28 >> 4) * 784) + 40;
                    v16 = 1;
                    goto L_b32;
                continue_142b13fb8:
                    v29 = (v26 - 1) & v26;
                    v26 = v29;
                } while (v26 != 0);
            }
            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
            v21 = v22 + 1;
        }
    }
break_b22:
    v30 = v3->f0x68_32;
    if (v30 == 0) {
        return 0;
    }
    v31 = (void *)v3->f0x70_64;
    v32 = (uint8_t)v1 & 0x7f;
    v33 = v1 >> 7;
    for (;;) {
        v34 = v33 & (v30 - 1);
        v35 = ((char *)(v31)) + (uint64_t)v34 * 784;
        v36 = *(uint128_t *)v35;
        v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v37 != 0) {
            v38 = (uint16_t)v37;
            do {
                v39 = ctz32(v38);
                if (*(uint32_u *)(((char *)(v35)) + 16 + v39 * 48) != v1) goto continue_142b14070;
                v40 = (v34 << 4) | v39;
                if (v40 == -1) {
                    return 0;
                }
                v15 = (v39 & 0xf) * 48 + ((uint64_t)v31 + (uint64_t)(v40 >> 4) * 784) + 40;
                v16 = 0;
                goto L_b32;
            continue_142b14070:
                v41 = (v38 - 1) & v38;
                v38 = v41;
            } while (v38 != 0);
        }
        if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) {
            return 0;
        }
        v33 = v34 + 1;
    }
L_b32:
    v42 = *(uint8_t *)v15;
    if (sub_142b14cf0(v2) != 0) {
        return 0;
    }
    v43 = *(uint32_u *)&g_1498f8130;
    *(uint32_u *)local_b0 = v42;
    if (v43 != 0) {
        v44 = *(ptr_u *)&g_1498f8138;
        v45 = (uint8_t)v2 & 0x7f;
        v46 = v2 >> 7;
        for (;;) {
            v47 = v46 & (v43 - 1);
            v48 = ((char *)(v44)) + (uint64_t)v47 * 400;
            v49 = *(uint128_t *)v48;
            v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v50 != 0) {
                v51 = (uint16_t)v50;
                do {
                    v52 = ctz32(v51);
                    if (*(uint32_u *)(((char *)(v48)) + 16 + (uint64_t)v52 * 24) != v2) goto continue_142b14162;
                    v53 = (v47 << 4) | v52;
                    v54 = (uint64_t)v44 + (uint64_t)(v53 >> 4) * 400 + (uint64_t)(v52 & 0xf) * 24;
                    v55 = v53 == -1;
                    v56 = v55 ? 0 : v54 + 16;
                    v57 = v55 ? 0 : v56 + 8;
                    if (v55) goto break_b52;
                    v58 = (void *)(v54 + 28);
                    v59 = *(uint32_u *)v58;
                    if (v59 != 0) {
                        v60 = *(ptr_u *)(v56 + 16);
                        v61 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v60)) + (v61 << 2)) == v1) {
                                v62 = v2;
                                v63 = v1;
                                goto L_b61;
                            }
                            v61 = v61 + 1;
                        } while (v59 != v61);
                    }
                    if (v59 != *(uint32_u *)v57) {
                        v64 = v59;
                        v65 = *(ptr_u *)(v57 + 8);
                        goto L_b60;
                    }
                    local_a8 = (uint64_t)a2;
                    v66 = (v59 > 1 ? v59 >> 1 : 1) + v59;
                    v65 = (void *)sub_144d9c140(4, (uint64_t)v66 << 2);
                    v67 = *(uint32_u *)v58;
                    if (v67 != 0) {
                        memcpy(v65, ((void *)(*(uint64_u *)(v57 + 8))), (uint64_t)v67 << 2);
                    }
                    v68 = (void *)(v57 + 8);
                    v69 = *(uint64_u *)v68;
                    if (v69 != 0) {
                        sub_144d9c130(v69);
                        a2 = (void *)local_a8;
                    } else {
                        a2 = (void *)local_a8;
                    }
                    *(ptr_u *)v68 = v65;
                    *(uint32_u *)v57 = v66;
                    v64 = *(uint32_u *)v58;
                    goto L_b60;
                continue_142b14162:
                    v70 = (v51 - 1) & v51;
                    v51 = v70;
                } while (v51 != 0);
            }
            if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) break;
            v46 = v47 + 1;
        }
    }
break_b52:
    sub_142b14dd0(((struct s_140054850_0 *)(&g_1498f8130)), ((struct s_1400155c0_1 *)(local_88)), a2);
    v71 = *(uint32_u *)&local_88[12];
    if (*(uint8_t *)&local_88[16] == 0) {
        v72 = v71 >> 4;
        v73 = v71 & 0xf;
        v74 = *(ptr_u *)local_88;
    } else {
        v74 = *(ptr_u *)local_88;
        v73 = v71 & 0xf;
        v72 = v71 >> 4;
        v75 = v72 * 400 + (uint64_t)v74 + v73 * 24;
        *(uint32_u *)(v75 + 16) = *(uint32_u *)a2;
        *(uint128_u *)(v75 + 24) = 0;
    }
    v76 = v72 * 400 + (uint64_t)v74 + v73 * 24;
    v58 = (void *)(v76 + 28);
    v77 = (void *)(v76 + 24);
    v78 = *(uint32_u *)v58;
    if (v78 != *(uint32_u *)v77) {
        v64 = v78;
        v65 = *(ptr_u *)(v76 + 32);
    } else {
        v79 = (v78 > 1 ? v78 >> 1 : 1) + v78;
        v65 = (void *)sub_144d9c140(4, (uint64_t)v79 << 2);
        v80 = *(uint32_u *)v58;
        if (v80 != 0) {
            memcpy(v65, ((void *)(*(uint64_u *)(v76 + 32))), (uint64_t)v80 << 2);
        }
        v81 = (void *)(v76 + 32);
        v82 = *(uint64_u *)v81;
        if (v82 != 0) {
            sub_144d9c130(v82);
        }
        *(ptr_u *)v81 = v65;
        *(uint32_u *)v77 = v79;
        v64 = *(uint32_u *)v58;
    }
L_b60:
    *(uint32_u *)v58 = v64 + 1;
    v83 = *(uint32_u *)a1;
    *(uint32_u *)(((char *)(v65)) + ((uint64_t)(uint32_t)v64 << 2)) = v83;
    v62 = *(uint32_u *)a2;
    v63 = v83;
L_b61:
    v84 = *(uint32_u *)local_b0;
    v85 = *(uint32_u *)&g_1498f8120;
    *(uint32_u *)local_94 = v62;
    *(uint8_t *)&local_94[4] = v16;
    *(uint32_u *)&local_94[8] = v63;
    if (v85 != 0) {
        v86 = *(ptr_u *)&g_1498f8128;
        v87 = v63 >> 7;
        v88 = (uint8_t)v63 & 0x7f;
        v89 = v_shuffle8x16(v88, v88, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v90 = v87;
        for (;;) {
            v91 = v90 & (v85 - 1);
            v92 = ((char *)(v86)) + (uint64_t)v91 * 400;
            v93 = *(uint128_t *)v92;
            v94 = movemask8x16(v_eq8x16(v93, v89));
            if (v94 != 0) {
                v95 = (uint16_t)v94;
                do {
                    v96 = ctz32(v95);
                    if (*(uint32_u *)(((char *)(v92)) + 16 + (uint64_t)v96 * 24) != v63) goto continue_142b143c0;
                    v97 = (v91 << 4) | v96;
                    v98 = (uint64_t)v86 + (uint64_t)(v97 >> 4) * 400 + (uint64_t)(v96 & 0xf) * 24;
                    v99 = (void *)(v98 + 16);
                    v100 = v97 == -1;
                    v101 = (void *)(v100 ? 0 : (v100 ? 0 : (uint64_t)v99) + 8);
                    if (v100) goto break_b82;
                    if (v84 == 0) {
                        v102 = (void *)(v98 + 32);
                        v103 = *(ptr_u *)v102;
                        v104 = (void *)(v98 + 28);
                        v105 = *(uint32_u *)v104;
                        if (v105 != 0) {
                            v106 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v103)) + v106) == v62) {
                                    v87 = v105;
                                    return 1;
                                }
                                v106 = v106 + 32;
                            } while ((uint64_t)v105 << 5 != v106);
                        }
                        v107 = *(uint128_t *)a3;
                        if (v105 != *(uint32_u *)v101) {
                            v108 = v105;
                        } else {
                            v109 = (v105 > 1 ? v105 >> 1 : 1) + v105;
                            v103 = (void *)sub_144d9c140(16, (uint64_t)v109 << 5);
                            v110 = *(uint32_u *)v104;
                            if (v110 != 0) {
                                memcpy(v103, ((void *)(*(uint64_u *)v102)), (uint64_t)v110 << 5);
                            }
                            v111 = *(uint64_u *)v102;
                            if (v111 != 0) {
                                sub_144d9c130(v111);
                            }
                            *(ptr_u *)v102 = v103;
                            *(uint32_u *)v101 = v109;
                            v108 = *(uint32_u *)v104;
                        }
                        *(uint32_u *)v104 = (uint32_t)v108 + 1;
                        v112 = ((char *)(v103)) + (v108 << 5);
                        *(uint32_u *)v112 = v62;
                        *(uint128_t *)(((char *)(v112)) + 16) = v107;
                    } else if (v84 == 2) {
                        v113 = (void *)(v98 + 32);
                        v114 = *(ptr_u *)v113;
                        v115 = (void *)(v98 + 28);
                        v116 = *(uint32_u *)v115;
                        v117 = v116 == 0;
                        if (!v117) {
                            v118 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v114)) + v118) == v62) {
                                    return 1;
                                }
                                v118 = v118 + 32;
                            } while ((uint64_t)v116 << 5 != v118);
                        }
                        v119 = *(uint128_t *)a3;
                        v120 = ((struct s_140245e50_0 *)(*(ptr_u *)&g_1498f80a8));
                        *(uint32_u *)local_88 = v62;
                        *(uint128_t *)&local_88[16] = v119;
                        v121 = v120->f0x98_32;
                        if (v121 != 0) {
                            v122 = (void *)v120->f0xa0_64;
                            for (;;) {
                                v123 = (uint32_t)v87 & (v121 - 1);
                                v124 = ((char *)(v122)) + (uint64_t)v123 * 400;
                                v125 = *(uint128_t *)v124;
                                v126 = movemask8x16(v_eq8x16(v125, v89));
                                if (v126 != 0) {
                                    v127 = (uint16_t)v126;
                                    do {
                                        v128 = ctz32(v127);
                                        if (*(uint32_u *)(((char *)(v124)) + 16 + (uint64_t)v128 * 24) != v63) goto continue_142b1497a;
                                        v129 = v128 | (v123 << 4);
                                        v130 = v129 == -1;
                                        v131 = v130 ? 0 : (uint64_t)v122 + (uint64_t)(v129 >> 4) * 400 + (uint64_t)(v129 & 0xf) * 24 + 16;
                                        v132 = v130 ? 0 : v131 + 8;
                                        if (v130) goto break_b173;
                                        *(uint32_u *)local_b0 = (uint32_t)sub_142b155d0(*(uint32_u *)(v131 + 12), ((void *)(*(uint64_u *)(v131 + 16))), v62);
                                        if (v117) goto break_b173;
                                        v133 = *(uint32_u *)(v132 + 4);
                                        v134 = *(ptr_u *)(v132 + 8);
                                        v135 = v114;
                                        v136 = v116;
                                        for (;;) {
                                            v137 = sub_142b155d0(v133, v134, *(uint32_u *)v135);
                                            if (*(uint32_u *)local_b0 >= (uint32_t)v137) goto continue_142b14bc1;
                                            v138 = (uint64_t)local_88;
                                            sub_142b15460(((struct s_140003fc0_0 *)(v101)), v135, ((void *)(v138)));
                                            ((void (*)(FD_ANYARGS))sub_142b14f50)(local_94,   &v87);
                                            return 1;
                                        continue_142b14bc1:
                                            if (v136 == 1) goto break_b173;
                                            v135 = ((char *)(v135)) + 32;
                                            v136 = v136 - 1;
                                        }
                                    continue_142b1497a:
                                        v139 = (v127 - 1) & v127;
                                        v127 = v139;
                                    } while (v127 != 0);
                                }
                                if (movemask8x16(v_select8x16(v125, v_neg8x16(v125), v125) & v_ne8x16(v125, 0)) != 0) break;
                                v87 = v123 + 1;
                            }
                        }
                    break_b173:
                        if (v116 != *(uint32_u *)v101) {
                            v140 = v116;
                        } else {
                            v141 = (v116 > 1 ? v116 >> 1 : 1) + v116;
                            v114 = (void *)sub_144d9c140(16, (uint64_t)v141 << 5);
                            v142 = *(uint32_u *)v115;
                            if (v142 != 0) {
                                memcpy(v114, ((void *)(*(uint64_u *)v113)), (uint64_t)v142 << 5);
                            }
                            v143 = *(uint64_u *)v113;
                            if (v143 != 0) {
                                sub_144d9c130(v143);
                            }
                            *(ptr_u *)v113 = v114;
                            *(uint32_u *)v101 = v141;
                            v140 = *(uint32_u *)v115;
                        }
                        *(uint32_u *)v115 = (uint32_t)v140 + 1;
                        *(v256_u *)(((char *)(v114)) + (v140 << 5)) = *(v256_u *)local_88;
                    } else {
                        if (v84 != 1) {
                            return 0;
                        }
                        v144 = *(ptr_u *)(v98 + 32);
                        *(ptr_u *)local_b0 = v99;
                        v145 = *(uint32_u *)(v98 + 28);
                        v146 = v145 == 0;
                        if (!v146) {
                            v87 = (uint64_t)v145 << 5;
                            v147 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v144)) + v147) == v62) {
                                    return 1;
                                }
                                v147 = v147 + 32;
                            } while (v87 != v147);
                        }
                        v148 = *(uint32_u *)&g_149e25444;
                        v149 = *(ptr_u *)&g_149e25448;
                        v150 = sub_142f6da50(v148, v149, v62);
                        v151 = *(uint128_t *)a3;
                        *(uint32_u *)local_88 = v62;
                        *(uint128_t *)&local_88[16] = v151;
                        if (v146) {
                            v152 = 0;
                        } else {
                            v153 = v144;
                            v154 = v145;
                            do {
                                if ((uint32_t)v150 < (uint32_t)sub_142f6da50(v148, v149, *(uint32_u *)v153)) goto continue_142b144be;
                                v155 = (uint64_t)local_88;
                                sub_142b15460(((struct s_140003fc0_0 *)(v101)), v153, ((void *)(v155)));
                                ((void (*)(FD_ANYARGS))sub_142b14f50)(local_94,   &v87);
                                return 1;
                            continue_142b144be:
                                v153 = ((char *)(v153)) + 32;
                                v154 = v154 - 1;
                            } while (v154 != 0);
                            v152 = v145;
                        }
                        if ((uint32_t)v152 != *(uint32_u *)v101) {
                            v156 = ((struct s_14004cb50_0 *)(*(ptr_u *)local_b0));
                        } else {
                            v157 = ((uint32_t)v152 > 1 ? (uint32_t)v152 >> 1 : 1) + (uint32_t)v152;
                            v144 = (void *)sub_144d9c140(16, (uint64_t)v157 << 5);
                            v156 = ((struct s_14004cb50_0 *)(*(ptr_u *)local_b0));
                            v158 = v156->f0xc_32;
                            if (v158 != 0) {
                                memcpy(v144, ((void *)(v156->f0x10_64)), (uint64_t)v158 << 5);
                            }
                            v159 = v156->f0x10_64;
                            if (v159 != 0) {
                                sub_144d9c130(v159);
                            }
                            v156->f0x10_64 = (uint64_t)v144;
                            *(uint32_u *)v101 = v157;
                            v152 = v156->f0xc_32;
                        }
                        v156->f0xc_32 = v152 + 1;
                        *(v256_u *)(((char *)(v144)) + ((uint64_t)(uint32_t)v152 << 5)) = *(v256_u *)local_88;
                    }
                    ((void (*)(FD_ANYARGS))sub_142b14f50)(local_94,   &v87);
                    return 1;
                continue_142b143c0:
                    v160 = (v95 - 1) & v95;
                    v95 = v160;
                } while (v95 != 0);
            }
            if (movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0)) != 0) break;
            v90 = v91 + 1;
        }
    }
break_b82:
    v161 = *(uint128_t *)a3;
    local_a8 = (uint64_t)a1;
    v162 = sub_144d9c140(16, 32);
    *(uint32_u *)v162 = v62;
    *(uint128_t *)(v162 + 16) = v161;
    local_a0 = v162;
    for (;;) {
        v163 = *(uint32_u *)&g_1498f8120;
        v164 = *(ptr_u *)&g_1498f8128;
        if (v163 == 0) {
            v165 = 0;
            v166 = 0;
        } else {
            v167 = v163 - 1;
            v168 = *(uint32_u *)local_a8;
            v169 = (uint8_t)v168 & 0x7f;
            v170 = (v168 >> 7) & v167;
            for (;;) {
                v171 = ((char *)(v164)) + (uint64_t)v170 * 400;
                v172 = *(uint128_t *)v171;
                v173 = movemask8x16(v_eq8x16(v172, v_shuffle8x16((uint128_t)v169, (uint128_t)v169, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v173 != 0) {
                    v174 = (uint16_t)v173;
                    do {
                        v175 = ctz32(v174);
                        if (*(uint32_u *)(((char *)(v171)) + 16 + (uint64_t)v175 * 24) != v168) goto continue_142b14582;
                        v176 = v163 << 4;
                        v177 = v175 | (v170 << 4);
                        if (v177 == v176) {
                            v178 = v176;
                            v179 = (void *)local_a0;
                            v180 = v178 >> 4;
                            v181 = v178 & 0xf;
                            goto break_b120;
                        }
                        v179 = (void *)local_a0;
                        v182 = v177;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v164)) + (uint64_t)(v182 >> 4) * 400 + (v182 & 0xf)))) goto continue_142b14806;
                            v183 = v182;
                            v180 = v183 >> 4;
                            v181 = v183 & 0xf;
                            goto break_b120;
                        continue_142b14806:
                            v184 = v182 + 1;
                            v182 = v184;
                        } while (v176 != v182);
                        v185 = v176;
                        v180 = v185 >> 4;
                        v181 = v185 & 0xf;
                        goto break_b120;
                    continue_142b14582:
                        v186 = (v174 - 1) & v174;
                        v174 = v186;
                    } while (v174 != 0);
                }
                v187 = movemask8x16(v_select8x16(v172, v_neg8x16(v172), v172) & v_ne8x16(v172, 0));
                if (v187 != 0) break;
                v170 = (v170 + 1) & v167;
            }
            v188 = *(uint32_u *)&g_1498f8124;
            if (v188 != v163 * 1392 / 100) {
                v189 = ctz32(v187);
                *(uint8_t *)(((char *)(v171)) + v189) = v169;
                *(uint32_u *)&g_1498f8124 = *(uint32_u *)&g_1498f8124 + 1;
                v190 = (v170 << 4) | v189;
                v164 = *(ptr_u *)&g_1498f8128;
                v191 = *(uint32_u *)&g_1498f8120 << 4;
                if (v190 != v191) {
                    v192 = (void *)local_a8;
                    v179 = (void *)local_a0;
                    v193 = v190;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v164)) + (uint64_t)(v193 >> 4) * 400 + (v193 & 0xf)))) break;
                        v194 = v193 + 1;
                        if (v191 == v194) {
                            v193 = v191;
                            break;
                        }
                        v193 = v194;
                    }
                } else {
                    v193 = v190;
                    v192 = (void *)local_a8;
                    v179 = (void *)local_a0;
                }
                v181 = v193 & 0xf;
                v180 = v193 >> 4;
                v195 = v180 * 400 + (uint64_t)v164 + v181 * 24;
                *(uint32_u *)(v195 + 16) = *(uint32_u *)v192;
                *(uint128_u *)(v195 + 24) = 0;
                break;
            }
            v165 = v188;
            v166 = v163;
        }
        v196 = v165 << 1;
        *(ptr_u *)local_b0 = v164;
        v197 = mulhi_u64((uint64_t)(v196 < 17 ? 16 : v196) * 100 + 86, 0x2f149902f149903) - 1;
        v198 = (v197 >> 1) | v197;
        v199 = (v198 >> 2) | v198;
        v200 = (v199 >> 4) | v199;
        v201 = (v200 >> 8) | v200;
        v202 = ((v201 >> 16) | v201) + 1;
        v203 = (v202 >> 4) * 400;
        v204 = sub_144d9c140(16, v203);
        *(uint64_u *)&g_1498f8128 = v204;
        *(uint32_u *)&g_1498f8120 = (uint32_t)(v202 >> 4);
        v205 = 0;
        do {
            *(uint64_u *)(v204 + v205) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v204 + v205))) + 8) = 0x8080808080808080;
            v205 = v205 + 400;
        } while (v203 != v205);
        if (v166 != 0) {
            v206 = *(ptr_u *)local_b0;
            v207 = v206;
            do {
                v208 = 0;
                do {
                    v209 = ((char *)(v207)) + v208;
                    if (sub_overflow_s8(0, *(uint8_t *)v209)) goto continue_b104;
                    v210 = *(ptr_u *)&g_1498f8128;
                    v211 = (uint64_t)v207 + 16 + v208 * 24;
                    v212 = *(uint32_u *)v211;
                    v213 = *(uint32_u *)&g_1498f8120 - 1;
                    v214 = (v212 >> 7) & v213;
                    for (;;) {
                        v215 = ((char *)(v210)) + v214 * 400;
                        v216 = *(uint128_t *)v215;
                        v217 = movemask8x16(v_select8x16(v216, v_neg8x16(v216), v216) & v_ne8x16(v216, 0));
                        if (v217 != 0) break;
                        v214 = ((uint32_t)v214 + 1) & v213;
                    }
                    v218 = ctz32(v217);
                    *(uint8_t *)(((char *)(v215)) + v218) = (uint8_t)v212 & 0x7f;
                    v219 = ((char *)(v215)) + v218 * 24;
                    *(uint32_u *)(((char *)(v219)) + 16) = *(uint32_u *)v211;
                    v220 = ((char *)(v219)) + 24;
                    *(uint128_u *)v220 = 0;
                    v221 = (void *)(v211 + 12);
                    v222 = *(uint32_u *)v221;
                    v223 = (void *)(v211 + 8);
                    v224 = *(uint32_u *)v223;
                    if (((v224 != 0) | (v222 == 0)) != 1) {
                        v225 = (void *)sub_144d9c140(16, (uint64_t)v222 << 5);
                        v226 = ((char *)(v219)) + 32;
                        *(ptr_u *)v226 = v225;
                        if (v225 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v220 = v222;
                        memcpy(v225, ((void *)(*(uint64_u *)(v211 + 16))), (uint64_t)*(uint32_u *)v221 << 5);
                        v227 = *(uint64_u *)v226;
                        *(uint64_u *)v220 = *(uint64_u *)v223;
                        *(uint64_u *)v223 = 0;
                        if (v227 != 0) {
                            sub_144d9c130(v227);
                        }
                    } else {
                        *(uint32_u *)v220 = v224;
                        *(uint32_u *)(((char *)(v219)) + 28) = v222;
                        *(uint32_u *)v221 = 0;
                    }
                    v228 = ((char *)(v219)) + 32;
                    *(uint64_u *)v228 = 0;
                    *(uint64_u *)v228 = *(uint64_u *)(v211 + 16);
                    *(uint8_t *)v209 = 128;
                    *(uint128_u *)v223 = 0;
                continue_b104:
                    v208 = v208 + 1;
                } while (v208 != 16);
                v207 = ((char *)(v207)) + 400;
            } while ((uint64_t)v207 != (uint64_t)v166 * 400 + (uint64_t)v206);
        }
        v229 = *(uint64_u *)local_b0;
        if (v229 != 0) {
            sub_144d9c130(v229);
        }
    }
break_b120:
    v230 = v180 * 400 + (uint64_t)v164 + v181 * 24;
    v231 = (void *)(v230 + 24);
    v232 = (void *)(v230 + 28);
    *(uint32_u *)v232 = 0;
    if (*(uint32_u *)v231 == 0) {
        v233 = (void *)(v230 + 32);
        v234 = *(uint64_u *)v233;
        if (v234 != 0) {
            sub_144d9c130(v234);
        }
        *(uint64_u *)v233 = 0;
        *(uint32_u *)v231 = 0;
        v235 = sub_144d9c140(16, 32);
        *(uint64_u *)v233 = v235;
        if (v235 == 0) {
            __trap("bp");
        }
        *(uint32_u *)v231 = 1;
    }
    *(v256_u *)*(uint64_u *)(v230 + 32) = *(v256_u *)v179;
    *(uint32_u *)v232 = 1;
    sub_142b14f50(((struct s_1400e8c30_0 *)(local_94)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v179,   &v87);
    return 1;
}

void *sub_142b14cf0(uint32_t a1)
{
    struct s_142b14cf0_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;

    if (*(uint64_u *)&g_1498f80a8 == 0) {
        return NULL;
    }
    v1 = ((struct s_1402276f0_1 *)(*(ptr_u *)&g_1498f80b8));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x40_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x48_64;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 784;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + v11 * 48) != a1) goto continue_142b14d78;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 784 + (v11 & 0xf) * 48 + 56);
            continue_142b14d78:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

void sub_142b14dd0(struct s_142b14dd0_0 *a1, struct s_142b14dd0_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v26;
    void *v3, *v7, *v23;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = ((char *)(v3)) + (uint64_t)v6 * 400;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = (uint16_t)v9;
                    do {
                        v11 = ctz32(v10);
                        if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 24) != v2) goto continue_142b14e4c;
                        v12 = v1 << 4;
                        v13 = v11 | (v6 << 4);
                        if (v13 == v12) {
                            v14 = v12;
                        } else {
                            v15 = v13;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf)))) {
                                    v14 = v15;
                                    goto L_b19;
                                }
                                v16 = v15 + 1;
                                v15 = v16;
                            } while (v12 != v15);
                            v14 = v12;
                        }
                    L_b19:
                        a2->f0x8_32 = v12;
                        a2->f0xc_32 = v14;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_142b14e4c:
                        v17 = (v10 - 1) & v10;
                        v10 = v17;
                    } while (v10 != 0);
                }
                v18 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v18 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v19 = a1->f0x4_32;
            if (v19 == v1 * 1392 / 100) {
                v20 = v19;
                goto continue_b12;
            }
            v21 = ctz32(v18);
            *(uint8_t *)(((char *)(v7)) + v21) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v22 = (v6 << 4) | v21;
            v23 = (void *)a1->f0x8_64;
            v24 = a1->f0x0_32 << 4;
            if (v22 == v24) {
                v25 = v22;
            } else {
                v25 = v22;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v25 >> 4) * 400 + (v25 & 0xf)))) break;
                    v26 = v25 + 1;
                    if (v24 == v26) {
                        v25 = v24;
                        break;
                    }
                    v25 = v26;
                }
            }
            a2->f0x0_64 = (uint64_t)v23;
            a2->f0x8_32 = v24;
            a2->f0xc_32 = v25;
            a2->f0x10_8 = 1;
            break;
        }
        v20 = 0;
    continue_b12:
        sub_14044b290(a1, v20 << 1);
    }
    return;
}

void sub_142b14f50(struct s_142b14f50_0 *a1)
{
    uint8_t v1;
    bool v2;
    uint32_t v3, v4, v7, v8, v11, v12, v13, v14, v16, v17, v18, v21, v22, v25, v26, v27, v28, v29, v30,
        v31, v32, v34, v35, v38, v39, v40, v41, v42, v43, v45, v46, v47, v50, v51, v56, v58, v59, v62,
        v63, v64, v65, v66, v68, v70, v71, v74, v75, v76, v77, v78, v79, v81, v82, v83, v86, v87, v88,
        v89, v90, v91;
    void *v5, *v9, *v19, *v23, *v36, *v44, *v55, *v57, *v60, *v67, *v69, *v72, *v80, *v84;
    uint128_t v6, v10, v20, v24, v33, v37, v52, v53, v61, v73, v85;
    uint64_t v15, v48, v49, v54;

    if ((uint8_t)sub_142f6be10(a1->f0x0_32, 6) == 0) {
        return;
    }
    v1 = a1->f0x4_8;
    v2 = v1 == 2;
    if (v2) {
        v3 = *(uint32_u *)&g_1498f8100;
        if (v3 != 0) {
            v4 = a1->f0x8_32;
            v5 = *(ptr_u *)&g_1498f8108;
            v6 = (uint8_t)v4 & 0x7f;
            v7 = v4 >> 7;
            for (;;) {
                v8 = v7 & (v3 - 1);
                v9 = ((char *)(v5)) + (uint64_t)v8 * 784;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + v13 * 48) != v4) goto continue_142b15122;
                        v14 = (v8 << 4) | v13;
                        if (v14 == -1) goto L_b32;
                        v15 = (v13 & 0xf) * 48 + ((uint64_t)v5 + (uint64_t)(v14 >> 4) * 784) + 24;
                        *(uint8_t *)v15 = *(uint8_t *)v15 + 1;
                        return;
                    continue_142b15122:
                        v16 = (v12 - 1) & v12;
                        v12 = v16;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                v7 = v8 + 1;
            }
        }
    } else {
        if (v1 == 1) {
            v17 = *(uint32_u *)&g_1498f80f0;
            if (v17 == 0) goto L_b32;
            v18 = a1->f0x8_32;
            v19 = *(ptr_u *)&g_1498f80f8;
            v20 = (uint8_t)v18 & 0x7f;
            v21 = v18 >> 7;
            for (;;) {
                v22 = v21 & (v17 - 1);
                v23 = ((char *)(v19)) + (uint64_t)v22 * 528;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    v26 = (uint16_t)v25;
                    do {
                        v27 = ctz32(v26);
                        if (*(uint32_u *)(((char *)(v23)) + 16 + (v27 << 5)) == v18) {
                            v28 = v22;
                            v29 = v27;
                            goto break_b28;
                        }
                        v30 = (v26 - 1) & v26;
                        v26 = v30;
                    } while (v26 != 0);
                }
                if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) goto L_b32;
                v21 = v22 + 1;
            }
        } else {
            if (v1 != 0) goto L_b32;
            v31 = *(uint32_u *)&g_1498f80e0;
            if (v31 == 0) goto L_b32;
            v32 = a1->f0x8_32;
            v19 = *(ptr_u *)&g_1498f80e8;
            v33 = (uint8_t)v32 & 0x7f;
            v34 = v32 >> 7;
            for (;;) {
                v35 = v34 & (v31 - 1);
                v36 = ((char *)(v19)) + (uint64_t)v35 * 528;
                v37 = *(uint128_t *)v36;
                v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v38 != 0) {
                    v39 = (uint16_t)v38;
                    do {
                        v40 = ctz32(v39);
                        if (*(uint32_u *)(((char *)(v36)) + 16 + (v40 << 5)) == v32) {
                            v28 = v35;
                            v29 = v40;
                            goto break_b28;
                        }
                        v41 = (v39 - 1) & v39;
                        v39 = v41;
                    } while (v39 != 0);
                }
                if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) goto L_b32;
                v34 = v35 + 1;
            }
        }
    break_b28:
        v42 = (v28 << 4) | v29;
        if (v42 != -1) {
            v15 = ((v29 & 0xf) << 5) + ((uint64_t)v19 + (uint64_t)(v42 >> 4) * 528) + 24;
            *(uint8_t *)v15 = *(uint8_t *)v15 + 1;
            return;
        }
    }
L_b32:
    v43 = *(uint32_u *)&g_1498f8110;
    v44 = *(ptr_u *)&g_1498f8118;
    v45 = v43 << 4;
    if (v45 == 0) {
        v46 = 0;
    } else {
        v46 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v44)) + (uint64_t)(v46 >> 4) * 1424 + (v46 & 0xf)))) break;
            v47 = v46 + 1;
            if (v45 == v47) {
                v46 = v45;
                break;
            }
            v46 = v47;
        }
    }
    v48 = (uint64_t)(v43 & 0xfffffff) * 1424;
    v49 = (uint64_t)(v46 >> 4) * 1424 + (v46 & 0xf) * 88;
    if (v49 == v48) {
        return;
    }
    v50 = a1->f0x8_32;
    v51 = v50 >> 7;
    v52 = (uint8_t)v50 & 0x7f;
    v53 = v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v54 = v49 + 16;
    do {
        if (v2) {
            v55 = ((char *)(v44)) + v54;
            v56 = *(uint32_u *)(((char *)(v55)) + 72);
            if (v56 != 0) {
                v57 = *(ptr_u *)(((char *)(v55)) + 80);
                v58 = v51;
                for (;;) {
                    v59 = v58 & (v56 - 1);
                    v60 = ((char *)(v57)) + (uint64_t)v59 * 784;
                    v61 = *(uint128_t *)v60;
                    v62 = movemask8x16(v_eq8x16(v61, v53));
                    if (v62 != 0) {
                        v63 = (uint16_t)v62;
                        do {
                            v64 = ctz32(v63);
                            if (*(uint32_u *)(((char *)(v60)) + 16 + v64 * 48) != v50) goto continue_142b15377;
                            v65 = (v59 << 4) | v64;
                            if (v65 == -1) goto L_142b153a8;
                            v15 = (v64 & 0xf) * 48 + ((uint64_t)v57 + (uint64_t)(v65 >> 4) * 784) + 24;
                            *(uint8_t *)v15 = *(uint8_t *)v15 + 1;
                            return;
                        continue_142b15377:
                            v66 = (v63 - 1) & v63;
                            v63 = v66;
                        } while (v63 != 0);
                    }
                    if (movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0)) != 0) break;
                    v58 = v59 + 1;
                }
            }
        } else {
            if (v1 == 1) {
                v67 = ((char *)(v44)) + v54;
                v68 = *(uint32_u *)(((char *)(v67)) + 56);
                if (v68 == 0) goto L_142b153a8;
                v69 = *(ptr_u *)(((char *)(v67)) + 64);
                v70 = v51;
                for (;;) {
                    v71 = v70 & (v68 - 1);
                    v72 = ((char *)(v69)) + (uint64_t)v71 * 528;
                    v73 = *(uint128_t *)v72;
                    v74 = movemask8x16(v_eq8x16(v73, v53));
                    if (v74 != 0) {
                        v75 = (uint16_t)v74;
                        do {
                            v76 = ctz32(v75);
                            if (*(uint32_u *)(((char *)(v72)) + 16 + (v76 << 5)) == v50) {
                                v77 = v71;
                                v78 = v76;
                                goto break_b67;
                            }
                            v79 = (v75 - 1) & v75;
                            v75 = v79;
                        } while (v75 != 0);
                    }
                    if (movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0)) != 0) goto L_142b153a8;
                    v70 = v71 + 1;
                }
            } else {
                if (v1 != 0) goto L_142b153a8;
                v80 = ((char *)(v44)) + v54;
                v81 = *(uint32_u *)(((char *)(v80)) + 40);
                if (v81 == 0) goto L_142b153a8;
                v69 = *(ptr_u *)(((char *)(v80)) + 48);
                v82 = v51;
                for (;;) {
                    v83 = v82 & (v81 - 1);
                    v84 = ((char *)(v69)) + (uint64_t)v83 * 528;
                    v85 = *(uint128_t *)v84;
                    v86 = movemask8x16(v_eq8x16(v85, v53));
                    if (v86 != 0) {
                        v87 = (uint16_t)v86;
                        do {
                            v88 = ctz32(v87);
                            if (*(uint32_u *)(((char *)(v84)) + 16 + (v88 << 5)) == v50) {
                                v77 = v83;
                                v78 = v88;
                                goto break_b67;
                            }
                            v89 = (v87 - 1) & v87;
                            v87 = v89;
                        } while (v87 != 0);
                    }
                    if (movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0)) != 0) goto L_142b153a8;
                    v82 = v83 + 1;
                }
            }
        break_b67:
            v90 = (v77 << 4) | v78;
            if (v90 != -1) {
                v15 = ((v78 & 0xf) << 5) + ((uint64_t)v69 + (uint64_t)(v90 >> 4) * 528) + 24;
                *(uint8_t *)v15 = *(uint8_t *)v15 + 1;
                return;
            }
        }
    L_142b153a8:
        if (v46 == v45) {
            v91 = v45;
            goto continue_b78;
        }
        v91 = v46 + 1;
        for (;;) {
            if (v91 >= v45) {
                if (v91 == v45) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v44)) + (uint64_t)(v91 >> 4) * 1424 + (v91 & 0xf)))) goto continue_b78;
            v91 = v91 + 1;
        }
        v91 = v45;
    continue_b78:
        v54 = (uint64_t)(v91 >> 4) * 1424 + (v91 & 0xf) * 88 + 16;
        v46 = v91;
    } while (v54 != v48 + 16);
    return;
}

void sub_142b15460(struct s_142b15460_0 *a1, void *a2, void *a3)
{
    void *v1, *v9, *v13, *v14;
    uint32_t v2, v3, v5, v6, v10, v11;
    uint64_t v4, v7, v8, v12, v15;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a1->f0x4_32;
    if (((uint64_t)v3 << 5) + (uint64_t)v1 == (uint64_t)a2) {
        if (v3 != v2) {
            v4 = v3;
        } else {
            v5 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v1 = (void *)sub_144d9c140(16, (uint64_t)v5 << 5);
            v6 = a1->f0x4_32;
            if (v6 != 0) {
                memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v6 << 5);
            }
            v7 = a1->f0x8_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x8_64 = (uint64_t)v1;
            a1->f0x0_32 = v5;
            v4 = a1->f0x4_32;
        }
        a1->f0x4_32 = (uint32_t)v4 + 1;
        *(v256_u *)(((char *)(v1)) + (v4 << 5)) = *(v256_u *)a3;
    } else {
        if (v3 != v2) {
            v8 = v3;
            v9 = v1;
        } else {
            v10 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v9 = (void *)sub_144d9c140(16, (uint64_t)v10 << 5);
            v11 = a1->f0x4_32;
            if (v11 != 0) {
                memcpy(v9, ((void *)(a1->f0x8_64)), (uint64_t)v11 << 5);
            }
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0x8_64 = (uint64_t)v9;
            a1->f0x0_32 = v10;
            v8 = a1->f0x4_32;
        }
        v13 = ((char *)(v9)) + (v8 << 5);
        v14 = ((char *)(v9)) + (((uint64_t)a2 - (uint64_t)v1) & 0x1fffffffe0);
        *(v256_u *)v13 = *(v256_u *)(((char *)(v9)) + ((uint64_t)((uint32_t)v8 - 1) << 5));
        v15 = (uint64_t)v13 - (uint64_t)v14 - 32;
        memmove(((char *)(v13)) - v15, v14, v15);
        a1->f0x4_32 = a1->f0x4_32 + 1;
        *(v256_u *)v14 = *(v256_u *)a3;
    }
    return;
}

uint64_t sub_142b155d0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        return 0x7fffffff;
    }
    v1 = 0;
    v2 = (uint64_t)a1 << 2;
    while (*(uint32_u *)(((char *)(a2)) + (v1 << 2)) != a3) {
        if (v2 == 4) {
            return 0x7fffffff;
        }
        v1 = v1 + 1;
        v2 = v2 - 4;
    }
    return (uint32_t)v1;
}

int32_t sub_142b15600(void *a1, void *a2)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v14, v21, v22, v23, v26, v27, v30, v31, v32, v33, v34,
        v35;
    void *v3, *v7, *v15, *v18, *v19, *v20, *v24, *v28;
    uint128_t v4, v8, v25, v29;
    uint64_t v13, v16, v17;

    if (*(uint32_u *)a1 == 0) {
        return 0;
    }
    if (*(uint32_u *)a2 == 0 || *(uint64_u *)&g_1498f80a8 == 0) {
        return 0;
    }
    if ((uint8_t)sub_142b135b0(a1, a2) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1498f8130;
    if (v1 == 0) {
        return 1;
    }
    v2 = *(uint32_u *)a2;
    v3 = *(ptr_u *)&g_1498f8138;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 24) != v2) goto continue_142b156a8;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 1;
                }
                v13 = (uint64_t)v3 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24;
                v14 = *(uint32_u *)a1;
                v15 = (void *)(v13 + 28);
                v16 = *(uint32_u *)v15;
                v17 = v16 - 1;
                for (;;) {
                    if ((int32_t)v17 < 0) break;
                    v18 = *(ptr_u *)(v13 + 32);
                    v19 = ((char *)(v18)) + ((uint64_t)((uint32_t)v17 & 0x7fffffff) << 2);
                    if (*(uint32_u *)v19 == v14) {
                        v20 = ((char *)(v19)) + 4;
                        memmove(v19, v20, ((uint64_t)(((char *)(v18)) + (v16 << 2) - (uint64_t)v20)));
                        v21 = *(uint32_u *)v15 - 1;
                        *(uint32_u *)v15 = v21;
                        v16 = v21;
                        break;
                    }
                    v17 = v17 - 1;
                }
                if ((uint32_t)v16 != 0) {
                    return 1;
                }
                v22 = *(uint32_u *)&g_1498f8130;
                if (v22 == 0) {
                    return 1;
                }
                v23 = *(uint32_u *)a2;
                v24 = *(ptr_u *)&g_1498f8138;
                v25 = (uint8_t)v23 & 0x7f;
                v26 = v23 >> 7;
                for (;;) {
                    v27 = v26 & (v22 - 1);
                    v28 = ((char *)(v24)) + (uint64_t)v27 * 400;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v30 != 0) {
                        v31 = (uint16_t)v30;
                        do {
                            v32 = ctz32(v31);
                            if (*(uint32_u *)(((char *)(v28)) + 16 + (uint64_t)v32 * 24) != v23) goto continue_142b1579f;
                            v33 = v32 | (v27 << 4);
                            if (v33 == -1) {
                                return 1;
                            }
                            sub_142b157e0(((struct s_140054850_0 *)(&g_1498f8130)), v33);
                            return 1;
                        continue_142b1579f:
                            v34 = (v31 - 1) & v31;
                            v31 = v34;
                        } while (v31 != 0);
                    }
                    if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                        return 1;
                    }
                    v26 = v27 + 1;
                }
            continue_142b156a8:
                v35 = (v10 - 1) & v10;
                v10 = v35;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return 1;
        }
        v5 = v6 + 1;
    }
}

void sub_142b157e0(struct s_142b157e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v24, v25, v29, v30;
    uint64_t v4, v6, v13, v15, v16, v22, v27, v31, v35, v37, v38, v41;
    void *v5, *v7, *v17, *v18, *v19, *v20, *v21, *v23, *v26, *v32, *v33, *v34, *v36, *v39, *v40;
    uint128_t v8, v28;
    struct s_142b157e0_32 *v12;
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = ((struct s_140576380_34 *)(((char *)(v7)) + 16));
            v13 = 0;
            while ((v14 = (v12->f0x0_32 >> 7) & (v11 + 0x1ffffff), v2 - v14 + (v2 < v14 ? v11 : 0) > (v1 < v14 ? v11 : 0) + (v1 - v14))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v15 = v10;
                    goto L_b23;
                }
                v12 = ((struct s_140576380_34 *)(((char *)((void *)v12)) + 24));
            }
            v16 = v3;
            v17 = ((char *)(v5)) + (uint64_t)v2 * 400;
            *(uint8_t *)(((char *)(v17)) + v16) = *(uint8_t *)(((char *)(v7)) + v13);
            v18 = ((char *)(v17)) + v16 * 24;
            v19 = ((char *)(v18)) + 16;
            *(uint32_u *)v19 = v12->f0x0_32;
            if (v12 != v19) {
                v20 = ((char *)(v18)) + 28;
                *(uint32_u *)v20 = 0;
                v21 = ((char *)(v18)) + 32;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint64_u *)v21 = 0;
                v23 = ((char *)(v18)) + 24;
                *(uint32_u *)v23 = 0;
                v24 = v12->f0xc_32;
                v25 = v12->f0x8_32;
                if (((v25 != 0) | (v24 == 0)) != 1) {
                    v26 = (void *)sub_144d9c140(4, (uint64_t)v24 << 2);
                    *(ptr_u *)v21 = v26;
                    if (v26 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v23 = v24;
                    memcpy(v26, ((void *)(v12->f0x10_64)), (uint64_t)v12->f0xc_32 << 2);
                    v27 = *(uint64_u *)v21;
                    *(uint64_u *)v23 = v12->f0x8_64;
                    v12->f0x8_64 = 0;
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                } else {
                    *(uint32_u *)v23 = v25;
                    *(uint32_u *)v20 = v24;
                    v12->f0xc_32 = 0;
                }
                *(uint64_u *)v21 = 0;
                *(uint64_u *)v21 = v12->f0x10_64;
                v12->f0x10_64 = 0;
                v12->f0x8_32 = 0;
            }
            v7 = (void *)(a1->f0x8_64 + v6);
            v28 = *(uint128_t *)v7;
            v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
            v15 = v29 == 0 ? 16 : ctz32(v29);
        } else {
            v15 = v10;
            v13 = v3;
        }
        v30 = v15 - 1;
        if (v30 != (uint32_t)v13) {
            v31 = (uint32_t)v13;
            *(uint8_t *)(((char *)(v7)) + v31) = *(uint8_t *)(((char *)(v7)) + v30);
            v32 = ((char *)(v7)) + (uint64_t)v30 * 24;
            v33 = ((char *)(v7)) + v31 * 24;
            *(uint32_u *)(((char *)(v33)) + 16) = *(uint32_u *)(((char *)(v32)) + 16);
            *(uint32_u *)(((char *)(v33)) + 28) = 0;
            v34 = ((char *)(v33)) + 32;
            v35 = *(uint64_u *)v34;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            v36 = ((char *)(v33)) + 24;
            *(uint64_u *)v34 = 0;
            *(uint32_u *)v36 = 0;
            sub_140c4eb90(((struct s_1409cd730_32 *)(v36)), ((struct s_1409cd730_32 *)(((char *)(v32)) + 24)));
            v2 = v4;
            v3 = v30;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b23:
        if ((uint32_t)v15 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v37 = (uint64_t)v2 * 400 + (uint64_t)v5;
    v38 = v3;
    *(uint8_t *)(v38 + v37) = 128;
    v39 = (void *)(v37 + v38 * 24);
    *(uint32_u *)(((char *)(v39)) + 28) = 0;
    v40 = ((char *)(v39)) + 32;
    v41 = *(uint64_u *)v40;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    *(uint32_u *)(((char *)(v39)) + 24) = 0;
    *(uint64_u *)v40 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void *sub_142b15ab0(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v14;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t v12, v13;

    if (*(uint64_u *)&g_1498f80a8 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_1498f8120;
    if (v1 == 0) {
        sub_142b15b80(a1);
        return NULL;
    }
    v2 = *(ptr_u *)&g_1498f8128;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 24) != a1) goto continue_142b15b1c;
                v11 = (v5 << 4) | v10;
                v12 = sub_142b15b80(a1);
                if (v11 == -1) {
                    return NULL;
                }
                v13 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24;
                if (*(uint32_u *)(v13 + 28) == (uint32_t)v12) {
                    return NULL;
                }
                return (void *)(v13 + 24);
            continue_142b15b1c:
                v14 = (v9 - 1) & v9;
                v9 = v14;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_142b15b80(a1);
    return NULL;
}

int32_t sub_142b15b80(uint32_t a1)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v17, v20, v21, v24, v25, v26, v27, v28, v29, v31, v32,
        v35, v36, v37, v38, v39, v40, v42, v45, v46, v47, v48, v50, v51, v54, v57, v58, v60, v61, v63,
        v64, v67, v70;
    void *v2, *v8, *v19, *v22, *v30, *v33, *v41, *v43, *v49, *v55, *v56, *v65;
    uint128_t v4, v5, v9, v23, v34, v44;
    bool v14;
    uint64_t v15, v59, v66;
    struct s_142b15b80_32 *v16;
    struct s_142b15b80_33 *v18;
    struct s_142b15b80_34 *v52, *v53;
    struct s_142b15b80_35 *v62;
    struct s_142b15b80_37 *v68, *v69;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_1498f8120;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1498f8128;
    v3 = a1 >> 7;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v6 = v3;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = ((char *)(v2)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v5));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 24) != a1) goto continue_142b15bf8;
                v13 = (v7 << 4) | v12;
                v14 = v13 == -1;
                v15 = v14 ? 0 : (v14 ? 0 : (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24 + 16) + 8;
                if (v14) {
                    return 0;
                }
                v16 = ((struct s_142b15b80_32 *)(*(ptr_u *)&g_1498f80b8));
                if (v16 == NULL) {
                    return 0;
                }
                v17 = v16->f0x20_32;
                if (v17 == 0) {
                    v18 = NULL;
                } else {
                    v19 = (void *)v16->f0x28_64;
                    v20 = v3;
                    for (;;) {
                        v21 = v20 & (v17 - 1);
                        v22 = ((char *)(v19)) + (uint64_t)v21 * 528;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_eq8x16(v23, v5));
                        if (v24 != 0) {
                            v25 = (uint16_t)v24;
                            do {
                                v26 = ctz32(v25);
                                if (*(uint32_u *)(((char *)(v22)) + 16 + (v26 << 5)) != a1) goto continue_142b15cb3;
                                v27 = (v21 << 4) | v26;
                                if (v27 == -1) {
                                    v18 = NULL;
                                    goto break_b21;
                                }
                                v18 = (struct s_142b15b80_33 *)(*(uint64_u *)(((char *)(v19)) + (uint64_t)(v27 >> 4) * 528 + ((v26 & 0xf) << 5) + 40) + 24);
                                goto break_b21;
                            continue_142b15cb3:
                                v28 = (v25 - 1) & v25;
                                v25 = v28;
                            } while (v25 != 0);
                        }
                        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                            v18 = NULL;
                            break;
                        }
                        v20 = v21 + 1;
                    }
                }
            break_b21:
                v29 = v16->f0x40_32;
                if (v29 != 0) {
                    v30 = (void *)v16->f0x48_64;
                    v31 = v3;
                    for (;;) {
                        v32 = v31 & (v29 - 1);
                        v33 = ((char *)(v30)) + (uint64_t)v32 * 784;
                        v34 = *(uint128_t *)v33;
                        v35 = movemask8x16(v_eq8x16(v34, v5));
                        if (v35 != 0) {
                            v36 = (uint16_t)v35;
                            do {
                                v37 = ctz32(v36);
                                if (*(uint32_u *)(((char *)(v33)) + 16 + v37 * 48) != a1) goto continue_142b15d49;
                                v38 = (v32 << 4) | v37;
                                if (v38 == -1) goto break_b31;
                                v18 = (struct s_142b15b80_33 *)(*(uint64_u *)(((char *)(v30)) + (uint64_t)(v38 >> 4) * 784 + (v37 & 0xf) * 48 + 56) + 32);
                                goto break_b31;
                            continue_142b15d49:
                                v39 = (v36 - 1) & v36;
                                v36 = v39;
                            } while (v36 != 0);
                        }
                        if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                        v31 = v32 + 1;
                    }
                }
            break_b31:
                v40 = v16->f0x30_32;
                if (v40 != 0) {
                    v41 = (void *)v16->f0x38_64;
                    for (;;) {
                        v42 = v3 & (v40 - 1);
                        v43 = ((char *)(v41)) + (uint64_t)v42 * 528;
                        v44 = *(uint128_t *)v43;
                        v45 = movemask8x16(v_eq8x16(v44, v5));
                        if (v45 != 0) {
                            v46 = (uint16_t)v45;
                            do {
                                v47 = ctz32(v46);
                                if (*(uint32_u *)(((char *)(v43)) + 16 + (v47 << 5)) != a1) goto continue_142b15ddd;
                                v48 = (v42 << 4) | v47;
                                if (v48 == -1) goto break_b41;
                                v49 = *(ptr_u *)(((char *)(v41)) + (uint64_t)(v48 >> 4) * 528 + ((v47 & 0xf) << 5) + 40);
                                *(uint8_t *)&local_58[23] = 0;
                                *(uint128_t *)local_58 = 0;
                                *(uint32_u *)&local_58[16] = 0;
                                v18 = ((struct s_142b15b80_33 *)(((char *)(v49)) + 24));
                                goto L_b42;
                            continue_142b15ddd:
                                v50 = (v46 - 1) & v46;
                                v46 = v50;
                            } while (v46 != 0);
                        }
                        if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
                        v3 = v42 + 1;
                    }
                }
            break_b41:
                *(uint8_t *)&local_58[23] = 0;
                *(uint32_u *)&local_58[16] = 0;
                *(uint128_t *)local_58 = 0;
                if (v18 == NULL) {
                    return 0;
                }
            L_b42:
                v51 = v18->f0x4_32;
                if (v51 == 0) {
                    return 0;
                }
                v52 = (struct s_142b15b80_34 *)v18->f0x8_64;
                v53 = v52;
                do {
                    if (v53->f0x8_8 != 1) goto continue_b56;
                    v54 = *(uint32_u *)(v15 + 4);
                    if (v54 == 0) goto continue_b56;
                    v55 = *(ptr_u *)(v15 + 8);
                    v56 = v55;
                    do {
                        v57 = *(uint32_u *)v56;
                        v58 = v53->f0xc_32;
                        if (v58 != (uint32_t)sub_142f69460(v57)) goto continue_b55;
                        v59 = sub_142f6be40(v57, 0);
                        if ((v53->f0x10_32 & ((uint32_t)v59 ^ v53->f0x14_32)) != 0) goto continue_b55;
                        v60 = *(uint32_u *)&local_58[8];
                        if (v60 != 0) {
                            v61 = *(uint32_u *)v56;
                            v62 = ((struct s_142b15b80_35 *)(*(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)(v61 % v60) << 3))));
                            for (; v62 != NULL; v62 = ((struct s_142b15b80_35 *)(v62->f0x8_64))) {
                                if (v61 == v62->f0x0_32) goto continue_b55;
                            }
                        }
                        *(uint8_t *)(((char *)(sub_1400fb5b0(((struct s_1400fb5b0_0 *)(local_58)), v56))) + 4) = 1;
                    continue_b55:
                        v56 = ((char *)(v56)) + 32;
                    } while ((uint64_t)v56 != ((uint64_t)v54 << 5) + (uint64_t)v55);
                continue_b56:
                    v53 = ((struct s_142b15b80_34 *)(((char *)((void *)v53)) + 24));
                } while ((uint64_t)v53 != (uint64_t)v52 + (uint64_t)v51 * 24);
                v63 = *(uint32_u *)&local_58[16];
                v64 = *(uint32_u *)&local_58[8];
                v65 = *(ptr_u *)local_58;
                if (v64 != 0) {
                    v66 = 0;
                    v67 = v64;
                    do {
                        v68 = ((struct s_142b15b80_37 *)(*(ptr_u *)(((char *)(v65)) + (v66 << 3))));
                        if (v68 == NULL) goto continue_b62;
                        do {
                            v69 = (struct s_142b15b80_37 *)v68->f0x8_64;
                            sub_144d9c130(((uint64_t)(v68)));
                            v68 = v69;
                        } while (v68 != NULL);
                        v67 = *(uint32_u *)&local_58[8];
                    continue_b62:
                        v66 = v66 + 1;
                    } while (v66 < v67);
                }
                if (v65 == NULL) {
                    return v63;
                }
                sub_144d9c130(((uint64_t)(v65)));
                return v63;
            continue_142b15bf8:
                v70 = (v11 - 1) & v11;
                v11 = v70;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v63 = 0;
            break;
        }
        v6 = v7 + 1;
    }
    return v63;
}

int32_t sub_142b15f70(void *a1)
{
    struct s_142b15f70_32 *v1;
    uint32_t v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v16, v17, v20, v21, v24, v25, v26, v27, v28,
        v29, v30, v32, v35, v36, v39, v40, v41, v42, v44, v46, v49, v50, v51, v52, v53, v54, v56, v59,
        v62;
    void *v5, *v9, *v18, *v22, *v31, *v37, *v45, *v47;
    uint128_t v6, v10, v19, v23, v33, v34, v38, v48;
    bool v43;
    struct s_142b15f70_33 *v55;
    struct s_142b162e0_0 *v57;
    uint64_t v58, v61;
    struct s_142b162e0_0 *v60;

    if (*(uint64_u *)&g_1498f80a8 == 0) {
        return 0;
    }
    v1 = ((struct s_142b15b80_32 *)(*(ptr_u *)&g_1498f80b8));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)a1;
        v5 = (void *)v1->f0x38_64;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        for (;;) {
            v8 = v7 & (v2 - 1);
            v9 = ((char *)(v5)) + (uint64_t)v8 * 528;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + 16 + (v13 << 5)) != v4) goto continue_142b16003;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) {
                        v3 = 0;
                        goto break_b12;
                    }
                    v3 = (uint32_t)sub_142b162e0(((struct s_142b162e0_0 *)(*(uint64_u *)(((char *)(v5)) + (uint64_t)(v14 >> 4) * 528 + ((v13 & 0xf) << 5) + 32))));
                    v1 = ((struct s_142b15b80_32 *)(*(ptr_u *)&g_1498f80b8));
                    goto break_b12;
                continue_142b16003:
                    v15 = (v12 - 1) & v12;
                    v12 = v15;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v3 = 0;
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b12:
    v16 = v1->f0x40_32;
    if (v16 != 0) {
        v17 = *(uint32_u *)a1;
        v18 = (void *)v1->f0x48_64;
        v19 = (uint8_t)v17 & 0x7f;
        v20 = v17 >> 7;
        for (;;) {
            v21 = v20 & (v16 - 1);
            v22 = ((char *)(v18)) + (uint64_t)v21 * 784;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v24 != 0) {
                v25 = (uint16_t)v24;
                do {
                    v26 = ctz32(v25);
                    if (*(uint32_u *)(((char *)(v22)) + 16 + v26 * 48) != v17) goto continue_142b160c3;
                    v27 = (v21 << 4) | v26;
                    if (v27 == -1) goto break_b22;
                    v3 = v3 + (uint32_t)sub_142b162e0(((struct s_142b162e0_0 *)(*(uint64_u *)(((char *)(v18)) + (uint64_t)(v27 >> 4) * 784 + (v26 & 0xf) * 48 + 48))));
                    v1 = ((struct s_142b15b80_32 *)(*(ptr_u *)&g_1498f80b8));
                    goto break_b22;
                continue_142b160c3:
                    v28 = (v25 - 1) & v25;
                    v25 = v28;
                } while (v25 != 0);
            }
            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
            v20 = v21 + 1;
        }
    }
break_b22:
    v29 = v1->f0x20_32;
    if (v29 == 0) {
        return v3;
    }
    v30 = *(uint32_u *)a1;
    v31 = (void *)v1->f0x28_64;
    v32 = v30 >> 7;
    v33 = (uint8_t)v30 & 0x7f;
    v34 = v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v35 = v32;
    for (;;) {
        v36 = v35 & (v29 - 1);
        v37 = ((char *)(v31)) + (uint64_t)v36 * 528;
        v38 = *(uint128_t *)v37;
        v39 = movemask8x16(v_eq8x16(v38, v34));
        if (v39 != 0) {
            v40 = (uint16_t)v39;
            do {
                v41 = ctz32(v40);
                if (*(uint32_u *)(((char *)(v37)) + 16 + (v41 << 5)) != v30) goto continue_142b16185;
                v42 = (v36 << 4) | v41;
                v43 = v42 == -1;
                if (v43) {
                    return v3;
                }
                v44 = *(uint32_u *)&g_1498f8120;
                if (v44 != 0) {
                    v45 = *(ptr_u *)&g_1498f8128;
                    for (;;) {
                        v46 = v32 & (v44 - 1);
                        v47 = ((char *)(v45)) + (uint64_t)v46 * 400;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_eq8x16(v48, v34));
                        if (v49 != 0) {
                            v50 = (uint16_t)v49;
                            do {
                                v51 = ctz32(v50);
                                if (*(uint32_u *)(((char *)(v47)) + 16 + (uint64_t)v51 * 24) != v30) goto continue_142b16232;
                                v52 = (v46 << 4) | v51;
                                if (v52 == -1) goto break_b41;
                                v53 = v3 + *(uint32_u *)(((char *)(v45)) + (uint64_t)(v52 >> 4) * 400 + (uint64_t)(v51 & 0xf) * 24 + 28);
                                v3 = v53 - (uint32_t)sub_142b15b80(v30);
                                goto break_b41;
                            continue_142b16232:
                                v54 = (v50 - 1) & v50;
                                v50 = v54;
                            } while (v50 != 0);
                        }
                        if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) break;
                        v32 = v46 + 1;
                    }
                }
            break_b41:
                v55 = ((struct s_142b15f70_33 *)(*(ptr_u *)((v43 ? 0 : (v43 ? 0 : ((v41 & 0xf) << 5) + ((uint64_t)v31 + (uint64_t)(v42 >> 4) * 528) + 16) + 8) + 8)));
                v56 = v55->f0x1c_32;
                if (v56 != 0) {
                    v57 = (struct s_142b162e0_0 *)v55->f0x20_64;
                    v58 = ((uint64_t)v56 << 3) + ((uint64_t)v56 << 5);
                    do {
                        v3 = v3 + (uint32_t)sub_142b162e0(v57);
                        v57 = ((struct s_142b162e0_0 *)(((char *)((void *)v57)) + 40));
                        v58 = v58 - 40;
                    } while (v58 != 0);
                }
                v59 = v55->f0xc_32;
                if (v59 == 0) {
                    return v3;
                }
                v60 = (struct s_142b162e0_0 *)v55->f0x10_64;
                v61 = ((uint64_t)v59 << 3) + ((uint64_t)v59 << 5);
                for (;;) {
                    v3 = v3 + (uint32_t)sub_142b162e0(v60);
                    if (v61 == 40) {
                        return v3;
                    }
                    v60 = ((struct s_142b162e0_0 *)(((char *)((void *)v60)) + 40));
                    v61 = v61 - 40;
                }
            continue_142b16185:
                v62 = (v40 - 1) & v40;
                v40 = v62;
            } while (v40 != 0);
        }
        if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
        v35 = v36 + 1;
    }
    return v3;
}

int32_t sub_142b162e0(struct s_142b162e0_0 *a1)
{
    uint32_t v1, v2, v3, v6, v7, v10, v11, v12, v13, v14, v15, v16, v19;
    void *v4, *v8;
    uint128_t v5, v9;
    uint64_t v17, v18, v20, v21;

    v1 = *(uint32_u *)&g_1498f8120;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x0_32;
        v4 = *(ptr_u *)&g_1498f8128;
        v5 = (uint8_t)v3 & 0x7f;
        v6 = v3 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = ((char *)(v4)) + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 24) != v3) goto continue_142b16357;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) {
                        v2 = 0;
                        goto break_b10;
                    }
                    v14 = *(uint32_u *)(((char *)(v4)) + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24 + 28);
                    v2 = v14 - (uint32_t)sub_142b15b80(v3);
                    goto break_b10;
                continue_142b16357:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v2 = 0;
                break;
            }
            v6 = v7 + 1;
        }
    }
break_b10:
    v16 = a1->f0xc_32;
    if (v16 != 0) {
        v17 = a1->f0x10_64;
        v18 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 5);
        do {
            v2 = v2 + (uint32_t)sub_142b162e0(((struct s_142b162e0_0 *)(v17)));
            v17 = v17 + 40;
            v18 = v18 - 40;
        } while (v18 != 0);
    }
    v19 = a1->f0x1c_32;
    if (v19 != 0) {
        v20 = a1->f0x20_64;
        v21 = ((uint64_t)v19 << 3) + ((uint64_t)v19 << 5);
        do {
            v2 = v2 + (uint32_t)sub_142b162e0(((struct s_142b162e0_0 *)(v20)));
            v20 = v20 + 40;
            v21 = v21 - 40;
        } while (v21 != 0);
    }
    return v2;
}

int32_t sub_142b16400(uint32_t a1)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v18, v20, v21, v24, v25, v26, v27, v30, v31, v33, v34,
        v37, v38, v39, v40, v43, v44, v46, v49, v50, v51, v52, v54, v55;
    void *v2, *v8, *v17, *v19, *v22, *v28, *v32, *v35, *v45, *v47;
    uint128_t v4, v5, v9, v23, v36, v48;
    bool v14;
    struct s_142b16400_32 *v15;
    uint64_t v16, v41;
    struct s_142b16400_33 *v29;
    struct s_142b16400_34 *v42;
    struct s_142b16400_35 *v53;

    v1 = *(uint32_u *)&g_1498f8120;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1498f8128;
    v3 = a1 >> 7;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v6 = v3;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = ((char *)(v2)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v5));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 24) != a1) goto continue_142b16472;
                v13 = (v7 << 4) | v12;
                v14 = v13 == -1;
                if (v14) {
                    return 0;
                }
                v15 = ((struct s_142b15b80_32 *)(*(ptr_u *)&g_1498f80b8));
                if (v15 == NULL) {
                    v16 = 0;
                    v17 = NULL;
                } else {
                    v18 = v15->f0x20_32;
                    if (v18 == 0) {
                        v16 = 0;
                        v17 = NULL;
                    } else {
                        v19 = (void *)v15->f0x28_64;
                        v20 = v3;
                        for (;;) {
                            v21 = v20 & (v18 - 1);
                            v22 = ((char *)(v19)) + (uint64_t)v21 * 528;
                            v23 = *(uint128_t *)v22;
                            v24 = movemask8x16(v_eq8x16(v23, v5));
                            if (v24 != 0) {
                                v25 = (uint16_t)v24;
                                do {
                                    v26 = ctz32(v25);
                                    if (*(uint32_u *)(((char *)(v22)) + 16 + (v26 << 5)) != a1) goto continue_142b16528;
                                    v27 = (v21 << 4) | v26;
                                    if (v27 == -1) {
                                        v16 = 0;
                                        v17 = NULL;
                                        goto L_b23;
                                    }
                                    v28 = ((char *)(v19)) + (uint64_t)(v27 >> 4) * 528;
                                    v29 = ((struct s_140003c30_33 *)(*(ptr_u *)(((char *)(v28)) + ((v26 & 0xf) << 5) + 40)));
                                    v16 = ((uint64_t)v28 & 0xffffffffffffff00) | v29->f0x10_8;
                                    v17 = ((char *)((void *)v29)) + 24;
                                    goto L_b23;
                                continue_142b16528:
                                    v30 = (v25 - 1) & v25;
                                    v25 = v30;
                                } while (v25 != 0);
                            }
                            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                            v20 = v21 + 1;
                        }
                        v16 = 0;
                        v17 = NULL;
                    }
                L_b23:
                    v31 = v15->f0x40_32;
                    if (v31 != 0) {
                        v32 = (void *)v15->f0x48_64;
                        v33 = v3;
                        for (;;) {
                            v34 = v33 & (v31 - 1);
                            v35 = ((char *)(v32)) + (uint64_t)v34 * 784;
                            v36 = *(uint128_t *)v35;
                            v37 = movemask8x16(v_eq8x16(v36, v5));
                            if (v37 != 0) {
                                v38 = (uint16_t)v37;
                                do {
                                    v39 = ctz32(v38);
                                    if (*(uint32_u *)(((char *)(v35)) + 16 + v39 * 48) != a1) goto continue_142b165d9;
                                    v40 = (v34 << 4) | v39;
                                    if (v40 == -1) goto break_b33;
                                    v41 = (v39 & 0xf) * 48;
                                    v42 = ((struct s_140007340_32 *)(*(ptr_u *)(((char *)(v32)) + (uint64_t)(v40 >> 4) * 784 + v41 + 56)));
                                    v16 = (v41 & 0xffffffffffffff00) | v42->f0x18_8;
                                    v17 = ((char *)((void *)v42)) + 32;
                                    goto break_b33;
                                continue_142b165d9:
                                    v43 = (v38 - 1) & v38;
                                    v38 = v43;
                                } while (v38 != 0);
                            }
                            if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
                            v33 = v34 + 1;
                        }
                    }
                break_b33:
                    v44 = v15->f0x30_32;
                    if (v44 == 0) {
                        return sub_142b166c0(a1, ((struct s_1400095e0_32 *)(v14 ? 0 : (v14 ? 0 : (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24 + 16) + 8)), v16, v17);
                    }
                    v45 = (void *)v15->f0x38_64;
                    for (;;) {
                        v46 = v3 & (v44 - 1);
                        v47 = ((char *)(v45)) + (uint64_t)v46 * 528;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_eq8x16(v48, v5));
                        if (v49 != 0) {
                            v50 = (uint16_t)v49;
                            do {
                                v51 = ctz32(v50);
                                if (*(uint32_u *)(((char *)(v47)) + 16 + (v51 << 5)) != a1) goto continue_142b1666d;
                                v52 = (v46 << 4) | v51;
                                if (v52 == -1) {
                                    return sub_142b166c0(a1, ((struct s_1400095e0_32 *)(v14 ? 0 : (v14 ? 0 : (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24 + 16) + 8)), v16, v17);
                                }
                                v53 = ((struct s_140003c30_33 *)(*(ptr_u *)(((char *)(v45)) + (uint64_t)(v52 >> 4) * 528 + ((v51 & 0xf) << 5) + 40)));
                                v16 = (v16 & 0xffffffffffffff00) | v53->f0x10_8;
                                return sub_142b166c0(a1, ((struct s_1400095e0_32 *)(v14 ? 0 : (v14 ? 0 : (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24 + 16) + 8)), v16, ((char *)((void *)v53)) + 24);
                            continue_142b1666d:
                                v54 = (v50 - 1) & v50;
                                v50 = v54;
                            } while (v50 != 0);
                        }
                        if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) break;
                        v3 = v46 + 1;
                    }
                }
                return sub_142b166c0(a1, ((struct s_1400095e0_32 *)(v14 ? 0 : (v14 ? 0 : (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24 + 16) + 8)), v16, v17);
            continue_142b16472:
                v55 = (v11 - 1) & v11;
                v11 = v55;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

int32_t sub_142b166c0(uint32_t a1, struct s_142b166c0_1 *a2, uint64_t a3, void *a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    struct s_142b166c0_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v15, v17, v19, v22, v23, v25, v29, v31, v34, v36, v39, v40,
        v41, v45, v63, v65, v72;
    void *v3, *v7, *v13, *v16, *v26, *v27, *v28, *v32, *v35, *v46, *v50, *v58, *v62, *v73, *v77, *v81;
    uint128_t v4, v8;
    uint64_t v14, v18, v20, v21, v30, v33, v37, v43, v47, v48, v52, v53, v55, v56, v61, v64, v68, v69,
        v74, v78;
    uint8_t v24, v38;
    struct s_142b166c0_35 *v42;
    int32_t v44;
    struct s_142b166c0_37 *v49;
    struct s_142b166c0_38 *v51;
    bool v54;
    struct s_142b166c0_39 *v57;
    struct s_142b166c0_40 *v59;
    struct s_142b166c0_41 *v60;
    struct s_142b166c0_42 *v66, *v67;
    struct s_142b166c0_43 *v70, *v71;
    struct s_142b166c0_44 *v75, *v76;
    struct s_142b166c0_45 *v79, *v80;
    uint8_t local_128[8];
    uint8_t local_120[24];
    uint8_t local_108[48];
    uint8_t local_d8[64];
    uint8_t local_98[64];
    uint8_t local_58[88];

    for (;;) {
    continue_b0:
        *(uint64_u *)&local_58[80] = r15;
        *(uint64_u *)&local_58[72] = r14;
        *(uint64_u *)&local_58[64] = r13;
        *(uint64_u *)&local_58[56] = r12;
        *(uint64_u *)&local_58[48] = rsi;
        *(uint64_u *)&local_58[40] = rdi;
        *(uint64_u *)&local_58[32] = rbp;
        *(uint64_u *)&local_58[24] = rbx;
        *(ptr_u *)local_128 = a4;
        *(uint64_u *)&local_98[56] = 0;
        if ((uint8_t)a3 == 2) {
            v1 = ((struct s_140245e50_0 *)(*(ptr_u *)&g_1498f80a8));
            v2 = v1->f0x98_32;
            if (v2 == 0) {
                r15 = *(uint64_u *)&local_58[80];
                r14 = *(uint64_u *)&local_58[72];
                r13 = *(uint64_u *)&local_58[64];
                r12 = *(uint64_u *)&local_58[56];
                rsi = *(uint64_u *)&local_58[48];
                rdi = *(uint64_u *)&local_58[40];
                rbp = *(uint64_u *)&local_58[32];
                rbx = *(uint64_u *)&local_58[24];
                a4 = *(ptr_u *)local_128;
                a3 = 0;
                continue;
            }
            v3 = (void *)v1->f0xa0_64;
            v4 = (uint8_t)a1 & 0x7f;
            v5 = a1 >> 7;
            for (;;) {
                v6 = v5 & (v2 - 1);
                v7 = ((char *)(v3)) + (uint64_t)v6 * 400;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = (uint16_t)v9;
                    do {
                        v11 = ctz32(v10);
                        if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 24) != a1) goto continue_142b1678f;
                        v12 = (v6 << 4) | v11;
                        if (v12 == -1) {
                            r15 = *(uint64_u *)&local_58[80];
                            r14 = *(uint64_u *)&local_58[72];
                            r13 = *(uint64_u *)&local_58[64];
                            r12 = *(uint64_u *)&local_58[56];
                            rsi = *(uint64_u *)&local_58[48];
                            rdi = *(uint64_u *)&local_58[40];
                            rbp = *(uint64_u *)&local_58[32];
                            rbx = *(uint64_u *)&local_58[24];
                            a4 = *(ptr_u *)local_128;
                            a3 = 0;
                            goto continue_b0;
                        }
                        *(ptr_u *)local_d8 = (void *)&g_14632e060;
                        v13 = ((char *)(v3)) + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24 + 24;
                        v14 = (uint64_t)local_d8;
                        goto L_b3;
                    continue_142b1678f:
                        v15 = (v10 - 1) & v10;
                        v10 = v15;
                    } while (v10 != 0);
                }
                if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
                v5 = v6 + 1;
            }
            r15 = *(uint64_u *)&local_58[80];
            r14 = *(uint64_u *)&local_58[72];
            r13 = *(uint64_u *)&local_58[64];
            r12 = *(uint64_u *)&local_58[56];
            rsi = *(uint64_u *)&local_58[48];
            rdi = *(uint64_u *)&local_58[40];
            rbp = *(uint64_u *)&local_58[32];
            rbx = *(uint64_u *)&local_58[24];
            a4 = *(ptr_u *)local_128;
            a3 = 0;
            continue;
        }
        if ((uint8_t)a3 != 1) {
            v16 = *(ptr_u *)&g_14ab56e38;
            if (v16 == NULL) {
                v17 = 0;
                break;
            }
            *(uint128_t *)local_58 = *(uint128_t *)(((char *)(v16)) + 112);
            sub_144dc3790(local_58, local_108);
            *(uint64_u *)&local_d8[56] = 0;
            *(uint64_u *)&local_d8[56] = ((uint64_u)(sub_142b16e10(local_108)));
            v14 = (uint64_t)local_d8;
            goto L_b14;
        }
        *(ptr_u *)local_d8 = (void *)&g_14632e030;
        v13 = (void *)&g_149e24fe0;
        v14 = (uint64_t)local_d8;
    L_b3:
        *(ptr_u *)(v14 + 8) = v13;
        *(uint64_u *)(v14 + 56) = v14;
        goto L_b14;
    }
    return v17;
L_b14:
    sub_142b16d00(((struct s_140096f50_45 *)(v14)), ((struct s_140096f50_45 *)(local_98)));
    v18 = *(uint64_u *)(v14 + 56);
    if (v18 != 0) {
        VCALL(v18, 4)(v18, v18 != v14);
    }
    *(ptr_u *)&local_108[40] = a2;
    *(uint8_t *)&local_d8[23] = 0;
    *(uint8_t *)&local_108[23] = 0;
    *(uint128_t *)local_d8 = 0;
    *(uint32_u *)&local_d8[16] = 0;
    *(uint128_t *)local_108 = 0;
    *(uint32_u *)&local_108[16] = 0;
    v19 = a2->f0x4_32;
    if (v19 == 0) {
        v20 = sub_144f97130(0);
        v21 = 0;
        v22 = 0;
        v23 = 0;
        v24 = 1;
        v25 = 0;
    } else {
        v26 = (void *)a2->f0x8_64;
        *(uint64_u *)&local_108[32] = 0x2710;
        v27 = v26;
        do {
            v28 = *(ptr_u *)&local_98[56];
            if (v28 == NULL) {
                std__Xbad_function_call(v28);
                __trap("bp");
            }
            v29 = (uint32_t)VCALL(v28, 2)(v28, v27);
            *(uint32_u *)sub_142b17d40(((struct s_1400f1680_0 *)(local_d8)), v27) = v29;
            if (*(uint32_u *)sub_142b17d40(((struct s_1400f1680_0 *)(local_d8)), v27) == -1) {
                v30 = *(uint64_u *)&local_108[32];
                *(uint32_u *)sub_142b17d40(((struct s_1400f1680_0 *)(local_d8)), v27) = v30;
                *(uint64_u *)&local_108[32] = (uint32_t)(v30 + 1);
            }
            if (*(uint64_u *)local_128 == 0) goto continue_b40;
            v31 = *(uint32_u *)(*(uint64_u *)local_128 + 4);
            if (v31 == 0) goto continue_b40;
            v32 = *(ptr_u *)(*(uint64_u *)local_128 + 8);
            v33 = 0;
            do {
                v34 = *(uint32_u *)v27;
                v35 = ((char *)(v32)) + v33;
                v36 = *(uint32_u *)(((char *)(v35)) + 12);
                if (v36 != (uint32_t)sub_142f69460(v34)) goto continue_b32;
                v37 = sub_142f6be40(v34, 0);
                v38 = *(uint8_t *)(((char *)(v35)) + 8);
                v39 = ((uint32_t)v37 ^ *(uint32_u *)(((char *)(v35)) + 20)) & *(uint32_u *)(((char *)(v35)) + 16);
                if (v38 == 3) {
                    if (v39 != 0) goto continue_b32;
                } else {
                    if (v38 != 2) {
                        if (v38 != 1 || v39 != 0) goto continue_b32;
                        *(uint32_u *)sub_142b17d40(((struct s_1400f1680_0 *)(local_d8)), v27) = 0xffffffff;
                        v40 = *(uint32_u *)&local_108[8];
                        if (v40 != 0) {
                            v41 = *(uint32_u *)v27;
                            v42 = ((struct s_142b166c0_35 *)(*(ptr_u *)(*(uint64_u *)local_108 + ((uint64_t)(v41 % v40) << 3))));
                            for (; v42 != NULL; v42 = ((struct s_142b166c0_35 *)(v42->f0x8_64))) {
                                if (v41 == v42->f0x0_32) goto continue_b40;
                            }
                        }
                        *(uint8_t *)(((char *)(sub_1400fb5b0(((struct s_1400fb5b0_0 *)(local_108)), v27))) + 4) = 1;
                        goto continue_b40;
                    }
                    if (v39 == 0) goto continue_b32;
                }
                v43 = ((uint64_t)(sub_142b17d40(((struct s_1400f1680_0 *)(local_d8)), v27)));
                *(uint32_u *)v43 = *(uint32_u *)v43 + 0x186a0;
            continue_b32:
                v33 = v33 + 24;
            } while (((uint64_t)v31 << 3) + ((uint64_t)v31 << 4) != v33);
        continue_b40:
            v27 = ((char *)(v27)) + 32;
        } while ((uint64_t)v27 != ((uint64_t)v19 << 5) + (uint64_t)v26);
        v44 = *(uint32_u *)&local_d8[8];
        v45 = *(uint32_u *)&local_d8[16];
        v21 = v44 > -1 ? (int64_t)v44 << 3 : -1;
        v20 = sub_144f97130(v21);
        if (v44 == 0) {
            v22 = 0;
            v23 = v45;
            v24 = 1;
            v25 = v44;
        } else {
            v46 = *(ptr_u *)local_d8;
            *(uint32_u *)local_128 = v45;
            v47 = 0;
            do {
                v48 = v47 << 3;
                v49 = ((struct s_142b166c0_37 *)(*(ptr_u *)(((char *)(v46)) + v48)));
                v50 = (void *)(v20 + v48);
                *(uint64_u *)v50 = 0;
                if (v49 == NULL) goto continue_b48;
                do {
                    v51 = (struct s_142b166c0_38 *)sub_144f97130(16);
                    if (v51 != NULL) {
                        v51->f0x0_32 = v49->f0x0_32;
                        v51->f0x4_32 = v49->f0x4_32;
                        v51->f0x8_64 = 0;
                    }
                    *(ptr_u *)v50 = v51;
                    v49 = (struct s_142b166c0_37 *)v49->f0x8_64;
                    v50 = ((char *)((void *)v51)) + 8;
                } while (v49 != NULL);
            continue_b48:
                v47 = v47 + 1;
            } while (v47 != (uint32_t)v44);
            v22 = v44;
            v23 = *(uint32_u *)local_128;
            v24 = 0;
            v25 = v44;
        }
    }
    *(uint32_u *)&local_120[8] = v22;
    *(uint32_u *)&local_120[16] = v23;
    *(uint32_u *)&local_120[12] = 0;
    v52 = sub_144f97130(v21);
    v53 = v22;
    *(uint64_u *)local_120 = v52;
    v54 = v24 != 0;
    if (!v54) {
        v55 = 0;
        do {
            v56 = v55 << 3;
            v57 = ((struct s_142b166c0_39 *)(*(ptr_u *)(v20 + v56)));
            *(uint64_u *)(*(uint64_u *)local_120 + v56) = 0;
            if (v57 == NULL) goto continue_b59;
            v58 = (void *)(v56 + *(uint64_u *)local_120);
            do {
                v59 = (struct s_142b166c0_40 *)sub_144f97130(16);
                if (v59 != NULL) {
                    v59->f0x0_32 = v57->f0x0_32;
                    v59->f0x4_32 = v57->f0x4_32;
                    v59->f0x8_64 = 0;
                }
                *(ptr_u *)v58 = v59;
                v57 = (struct s_142b166c0_39 *)v57->f0x8_64;
                v58 = ((char *)((void *)v59)) + 8;
            } while (v57 != NULL);
        continue_b59:
            v55 = v55 + 1;
        } while (v55 != v53);
    }
    v60 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_108[40]));
    *(uint8_t *)&local_120[23] = 0;
    v61 = v60->f0x4_32;
    v62 = (void *)v60->f0x8_64;
    sub_142b16e40(v62, ((char *)(v62)) + (v61 << 5), v61, ((struct s_140004ce0_1 *)(local_120)));
    v63 = *(uint32_u *)&local_120[8];
    if (v63 != 0) {
        v64 = 0;
        v65 = v63;
        do {
            v66 = ((struct s_142b166c0_42 *)(*(ptr_u *)(*(uint64_u *)local_120 + (v64 << 3))));
            if (v66 == NULL) goto continue_b65;
            do {
                v67 = (struct s_142b166c0_42 *)v66->f0x8_64;
                sub_144d9c130(((uint64_t)(v66)));
                v66 = v67;
            } while (v66 != NULL);
            v65 = *(uint32_u *)&local_120[8];
        continue_b65:
            v64 = v64 + 1;
        } while (v64 < v65);
    }
    v68 = *(uint64_u *)local_120;
    if (v68 != 0) {
        sub_144d9c130(v68);
    }
    *(uint64_u *)local_120 = 0;
    *(uint32_u *)&local_120[16] = 0;
    *(uint32_u *)&local_120[8] = 0;
    v17 = v60->f0x4_32 - *(uint32_u *)&local_108[16];
    if (!v54) {
        v69 = 0;
        do {
            v70 = ((struct s_142b166c0_43 *)(*(ptr_u *)(v20 + (v69 << 3))));
            while (v70 != NULL) {
                v71 = (struct s_142b166c0_43 *)v70->f0x8_64;
                sub_144d9c130(((uint64_t)(v70)));
                v70 = v71;
            }
            v69 = v69 + 1;
        } while (v69 != v53);
    }
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    v72 = *(uint32_u *)&local_108[8];
    v73 = *(ptr_u *)local_108;
    if (v72 != 0) {
        v74 = 0;
        do {
            v75 = ((struct s_142b166c0_44 *)(*(ptr_u *)(((char *)(v73)) + (v74 << 3))));
            while (v75 != NULL) {
                v76 = (struct s_142b166c0_44 *)v75->f0x8_64;
                sub_144d9c130(((uint64_t)(v75)));
                v75 = v76;
            }
            v74 = v74 + 1;
        } while (v74 < v72);
    }
    if (v73 != NULL) {
        sub_144d9c130(((uint64_t)(v73)));
    }
    v77 = *(ptr_u *)local_d8;
    if (v25 != 0) {
        v78 = 0;
        do {
            v79 = ((struct s_142b166c0_45 *)(*(ptr_u *)(((char *)(v77)) + (v78 << 3))));
            while (v79 != NULL) {
                v80 = (struct s_142b166c0_45 *)v79->f0x8_64;
                sub_144d9c130(((uint64_t)(v79)));
                v79 = v80;
            }
            v78 = v78 + 1;
        } while (v78 < v25);
    }
    if (v77 != NULL) {
        sub_144d9c130(((uint64_t)(v77)));
    }
    v81 = *(ptr_u *)&local_98[56];
    if (v81 == NULL) {
        return v17;
    }
    VCALL(v81, 4)(v81, (void *)v81 != local_98);
    return v17;
}

void sub_142b16d00(struct s_142b16d00_0 *a1, struct s_142b16d00_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7;
    uint8_t local_58[64];

    v1 = (void *)a1->f0x38_64;
    if (v1 == a1) {
        *(uint64_u *)&local_58[56] = 0;
        *(uint64_u *)&local_58[56] = VCALL(v1, 1)(v1, local_58);
        v2 = (void *)a1->f0x38_64;
        if (v2 != NULL) {
            VCALL(v2, 4)(v2, v2 != a1);
            a1->f0x38_64 = 0;
        }
    } else {
        v3 = (void *)a2->f0x38_64;
        if (v3 != a2) {
            a1->f0x38_64 = (uint64_t)v3;
            a2->f0x38_64 = (uint64_t)v1;
            return;
        }
        *(uint64_u *)&local_58[56] = 0;
        if (v1 != NULL) {
            *(ptr_u *)&local_58[56] = v1;
            a1->f0x38_64 = 0;
        }
    }
    v4 = (void *)a2->f0x38_64;
    if (v4 != NULL) {
        if (v4 == a2) {
            a1->f0x38_64 = VCALL(v4, 1)(v4, a1);
            v5 = (void *)a2->f0x38_64;
            if (v5 != NULL) {
                VCALL(v5, 4)(v5, v5 != a2);
                a2->f0x38_64 = 0;
            }
        } else {
            a1->f0x38_64 = (uint64_t)v4;
            a2->f0x38_64 = 0;
        }
    }
    v6 = *(ptr_u *)&local_58[56];
    if (v6 == NULL) {
        return;
    }
    if ((void *)v6 == local_58) {
        a2->f0x38_64 = VCALL(v6, 1)(v6);
        v7 = *(ptr_u *)&local_58[56];
        if (v7 == NULL) {
            return;
        }
        VCALL(v7, 4)(v7, (void *)v7 != local_58);
    } else {
        a2->f0x38_64 = (uint64_t)v6;
    }
    *(uint64_u *)&local_58[56] = 0;
    return;
}

struct class_14632e090 *sub_142b16e10(void *a1)
{
    struct class_14632e090 *v1;

    v1 = (struct class_14632e090 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->vt = ((struct class_14632e090_vtbl *)((void *)&g_14632e090));
        *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)a1;
    }
    return v1;
}

void sub_142b16e40(void *a1, void *a2, uint64_t a3, struct s_142b16e40_3 *a4)
{
    uint64_t v1, v4, v5, v6, v9, v10, v11, v12, v18, v41, v54, v96, v97, v107, v108, v132;
    void *v2, *v7, *v14, *v16, *v21, *v24, *v26, *v28, *v31, *v33, *v34, *v44, *v46, *v51, *v56, *v57,
        *v59, *v62, *v64, *v65, *v66, *v70, *v71, *v75, *v79, *v83, *v87, *v88, *v92, *v95, *v98, *v100,
        *v104, *v110, *v114, *v118, *v122, *v125, *v128, *v130, *v134, *v138, *v142, *v146, *v148, *v150,
        *v153, *v155, *v158, *v162, *v166, *v170, *v173, *v177, *v180, *v184, *v188, *v189, *v193, *v195,
        *v196, *v199, *v200, *v201, *v205, *v206, *v213, *v214, *v215, *v219, *v220, *v225, *v226, *v229,
        *v230, *v231, *v235, *v236, *v241, *v244, *v245, *v246, *v250, *v251, *v256, *v257, *v258, *v259,
        *v262, *v263, *v267, *v270, *v271, *v274, *v276, *v278;
    int64_t v3, v25, v36, v37, v38, v39, v40, v42, v48, v53, v67;
    uint32_t v8, v13, v15, v19, v20, v23, v27, v30, v35, v43, v45, v49, v50, v55, v58, v61, v68, v69,
        v73, v74, v77, v78, v81, v82, v85, v86, v90, v91, v94, v99, v102, v103, v106, v109, v112, v113,
        v116, v117, v120, v121, v124, v127, v129, v133, v136, v137, v140, v141, v144, v145, v149, v152,
        v154, v157, v160, v161, v164, v165, v168, v169, v172, v175, v176, v179, v182, v183, v186, v187,
        v191, v192, v197, v198, v203, v204, v209, v211, v212, v217, v218, v223, v227, v228, v233, v234,
        v239, v242, v243, v248, v249, v254, v260, v261, v265, v266, v269, v273, v275;
    struct s_142b16e40_74 *v17;
    struct s_142b16e40_75 *v22;
    struct s_142b16e40_76 *v29;
    struct s_142b16e40_77 *v32;
    struct s_142b16e40_78 *v47;
    struct s_142b16e40_79 *v52;
    struct s_142b16e40_80 *v60;
    struct s_142b16e40_81 *v63;
    struct s_142b16e40_56 *v72;
    struct s_142b16e40_57 *v76;
    struct s_142b16e40_58 *v80;
    struct s_142b16e40_59 *v84;
    struct s_142b16e40_60 *v89;
    struct s_142b16e40_61 *v93;
    struct s_142b16e40_32 *v101;
    struct s_142b16e40_33 *v105;
    struct s_142b16e40_34 *v111;
    struct s_142b16e40_35 *v115;
    struct s_142b16e40_36 *v119;
    struct s_142b16e40_37 *v123;
    struct s_142b16e40_38 *v126;
    struct s_142b16e40_39 *v131;
    struct s_142b16e40_40 *v135;
    struct s_142b16e40_41 *v139;
    struct s_142b16e40_42 *v143;
    struct s_142b16e40_43 *v147;
    struct s_142b16e40_44 *v151;
    struct s_142b16e40_45 *v156;
    struct s_142b16e40_46 *v159;
    struct s_142b16e40_47 *v163;
    struct s_142b16e40_48 *v167;
    struct s_142b16e40_49 *v171;
    struct s_142b16e40_50 *v174;
    struct s_142b16e40_51 *v178;
    struct s_142b16e40_52 *v181;
    struct s_142b16e40_53 *v185;
    struct s_142b16e40_54 *v190;
    struct s_142b16e40_55 *v194;
    struct s_142b16e40_62 *v202, *v210;
    struct s_142b16e40_63 *v207, *v208;
    struct s_142b16e40_64 *v216, *v224;
    struct s_142b16e40_65 *v221, *v222;
    struct s_142b16e40_66 *v232, *v240;
    struct s_142b16e40_67 *v237, *v238;
    struct s_142b16e40_68 *v247, *v255;
    struct s_142b16e40_69 *v252, *v253;
    struct s_142b16e40_70 *v264;
    struct s_142b16e40_71 *v268;
    struct s_142b16e40_72 *v272;
    struct s_142b16e40_73 *v277;
    uint8_t local_88[32];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1025) {
        v2 = a2;
        do {
            local_68 = (uint64_t)a2;
            v3 = v1 >> 6;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 5) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((char *)(a1)) + (v6 << 5);
                    v8 = *(uint32_u *)v7;
                    *(uint128_u *)&local_88[12] = *(uint128_u *)(((char *)(v7)) + 16);
                    *(uint128_t *)local_88 = *(uint128_u *)(((char *)(v7)) + 4);
                    if (v3 > (int64_t)v5) {
                        v9 = v6;
                    } else {
                        v10 = v6;
                        do {
                            v11 = v10 << 1;
                            v12 = v11 + 2;
                            v13 = a4->f0x8_32;
                            v14 = (void *)a4->f0x0_64;
                            v15 = *(uint32_u *)(((char *)(a1)) + (v12 << 5));
                            v16 = ((char *)(v14)) + ((uint64_t)(v15 % v13) << 3);
                            do {
                                v17 = ((struct s_140005030_32 *)(*(ptr_u *)v16));
                                v16 = ((char *)((void *)v17)) + 8;
                            } while (v15 != v17->f0x0_32);
                            v18 = v11 | 1;
                            v19 = v17->f0x4_32;
                            v20 = *(uint32_u *)(((char *)(a1)) + (v18 << 5));
                            v21 = ((char *)(v14)) + ((uint64_t)(v20 % v13) << 3);
                            do {
                                v22 = ((struct s_140005030_32 *)(*(ptr_u *)v21));
                                v21 = ((char *)((void *)v22)) + 8;
                            } while (v20 != v22->f0x0_32);
                            v9 = v19 < v22->f0x4_32 ? v18 : v12;
                            *(v256_u *)(((char *)(a1)) + (v10 << 5)) = *(v256_u *)(((char *)(a1)) + (v9 << 5));
                            v10 = v9;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 0x20) == 0 && v9 == v5) {
                        *(v256_u *)(((char *)(a1)) + (v5 << 5)) = *(v256_u *)(((char *)(a1)) + (v4 << 5));
                        v9 = v4;
                    }
                    if ((int64_t)v9 >= v3) {
                        for (;;) {
                            v23 = a4->f0x8_32;
                            v24 = (void *)a4->f0x0_64;
                            v25 = (int64_t)(v9 - 1) >> 1;
                            v26 = ((char *)(a1)) + (v25 << 5);
                            v27 = *(uint32_u *)v26;
                            v28 = ((char *)(v24)) + ((uint64_t)(v27 % v23) << 3);
                            do {
                                v29 = ((struct s_140005030_32 *)(*(ptr_u *)v28));
                                v28 = ((char *)((void *)v29)) + 8;
                            } while (v27 != v29->f0x0_32);
                            v30 = v29->f0x4_32;
                            v31 = ((char *)(v24)) + ((uint64_t)(v8 % v23) << 3);
                            do {
                                v32 = ((struct s_140005030_32 *)(*(ptr_u *)v31));
                                v31 = ((char *)((void *)v32)) + 8;
                            } while (v8 != v32->f0x0_32);
                            if (v30 >= v32->f0x4_32) break;
                            *(v256_u *)(((char *)(a1)) + (v9 << 5)) = *(v256_u *)v26;
                            if (v25 < v3) {
                                v9 = v25;
                                break;
                            }
                            v9 = v25;
                        }
                    }
                    v33 = ((char *)(a1)) + (v9 << 5);
                    *(uint32_u *)v33 = v8;
                    *(uint128_u *)(((char *)(v33)) + 4) = *(uint128_t *)local_88;
                    *(uint128_u *)(((char *)(v33)) + 16) = *(uint128_u *)&local_88[12];
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
                    return;
                }
                for (;;) {
                    v34 = ((char *)(a2)) - 32;
                    v35 = *(uint32_u *)v34;
                    v36 = (uint64_t)v34 - (uint64_t)a1;
                    *(uint128_u *)&local_88[12] = *(uint128_u *)(((char *)(a2)) - 16);
                    *(uint128_t *)local_88 = *(uint128_u *)(((char *)(a2)) - 28);
                    *(v256_u *)v34 = *(v256_u *)a1;
                    v37 = (v36 >> 5) - 1;
                    v38 = v37 >> 1;
                    if (v38 < 1) {
                        v39 = 0;
                    } else {
                        v40 = 0;
                        do {
                            v41 = v40 << 1;
                            v42 = v41 + 2;
                            v43 = a4->f0x8_32;
                            v44 = (void *)a4->f0x0_64;
                            v45 = *(uint32_u *)(((char *)(a1)) + (v42 << 5));
                            v46 = ((char *)(v44)) + ((uint64_t)(v45 % v43) << 3);
                            do {
                                v47 = ((struct s_140005030_32 *)(*(ptr_u *)v46));
                                v46 = ((char *)((void *)v47)) + 8;
                            } while (v45 != v47->f0x0_32);
                            v48 = v41 | 1;
                            v49 = v47->f0x4_32;
                            v50 = *(uint32_u *)(((char *)(a1)) + (v48 << 5));
                            v51 = ((char *)(v44)) + ((uint64_t)(v50 % v43) << 3);
                            do {
                                v52 = ((struct s_140005030_32 *)(*(ptr_u *)v51));
                                v51 = ((char *)((void *)v52)) + 8;
                            } while (v50 != v52->f0x0_32);
                            v39 = v49 < v52->f0x4_32 ? v48 : v42;
                            *(v256_u *)(((char *)(a1)) + (v40 << 5)) = *(v256_u *)(((char *)(a1)) + (v39 << 5));
                            v40 = v39;
                        } while (v40 < v38);
                    }
                    if (((uint8_t)v36 & 0x20) == 0 && v39 == v38) {
                        *(v256_u *)(((char *)(a1)) + (v38 << 5)) = *(v256_u *)(((char *)(a1)) + (v37 << 5));
                        v39 = v37;
                    }
                    if (v39 < 1) {
                        v53 = v39;
                    } else {
                        do {
                            v54 = v39 - 1;
                            v55 = a4->f0x8_32;
                            v56 = (void *)a4->f0x0_64;
                            v53 = v54 >> 1;
                            v57 = ((char *)(a1)) + (v53 << 5);
                            v58 = *(uint32_u *)v57;
                            v59 = ((char *)(v56)) + ((uint64_t)(v58 % v55) << 3);
                            do {
                                v60 = ((struct s_140005030_32 *)(*(ptr_u *)v59));
                                v59 = ((char *)((void *)v60)) + 8;
                            } while (v58 != v60->f0x0_32);
                            v61 = v60->f0x4_32;
                            v62 = ((char *)(v56)) + ((uint64_t)(v35 % v55) << 3);
                            do {
                                v63 = ((struct s_140005030_32 *)(*(ptr_u *)v62));
                                v62 = ((char *)((void *)v63)) + 8;
                            } while (v35 != v63->f0x0_32);
                            if (v61 >= v63->f0x4_32) {
                                v53 = v39;
                                goto continue_b216;
                            }
                            *(v256_u *)(((char *)(a1)) + (v39 << 5)) = *(v256_u *)v57;
                            v39 = v53;
                        } while (v54 > 1);
                    }
                continue_b216:
                    v64 = ((char *)(a1)) + (v53 << 5);
                    *(uint32_u *)v64 = v35;
                    *(uint128_u *)(((char *)(v64)) + 4) = *(uint128_t *)local_88;
                    *(uint128_u *)(((char *)(v64)) + 16) = *(uint128_u *)&local_88[12];
                    if (v36 <= 32) {
                        return;
                    }
                    a2 = v34;
                }
            }
            v65 = ((char *)(a2)) - 32;
            local_58 = (uint64_t)v2;
            local_60 = a3;
            v66 = ((char *)(a1)) + (v3 << 5);
            v67 = (int64_t)((uint64_t)v65 - (uint64_t)a1) >> 5;
            if (v67 < 41) {
                v68 = *(uint32_u *)v66;
                v69 = a4->f0x8_32;
                v70 = (void *)a4->f0x0_64;
                v71 = ((char *)(v70)) + ((uint64_t)(v68 % v69) << 3);
                do {
                    v72 = ((struct s_140005030_32 *)(*(ptr_u *)v71));
                    v71 = ((char *)((void *)v72)) + 8;
                } while (v68 != v72->f0x0_32);
                v73 = *(uint32_u *)a1;
                v74 = v72->f0x4_32;
                v75 = ((char *)(v70)) + ((uint64_t)(v73 % v69) << 3);
                do {
                    v76 = ((struct s_140005030_32 *)(*(ptr_u *)v75));
                    v75 = ((char *)((void *)v76)) + 8;
                } while (v73 != v76->f0x0_32);
                if (v74 >= v76->f0x4_32) {
                    v77 = v69;
                } else {
                    *(v256_u *)local_88 = *(v256_u *)v66;
                    *(v256_u *)v66 = *(v256_u *)a1;
                    *(v256_u *)a1 = *(v256_u *)local_88;
                    v77 = a4->f0x8_32;
                    v70 = (void *)a4->f0x0_64;
                }
                v78 = *(uint32_u *)v65;
                v79 = ((char *)(v70)) + ((uint64_t)(v78 % v77) << 3);
                do {
                    v80 = ((struct s_140005030_32 *)(*(ptr_u *)v79));
                    v79 = ((char *)((void *)v80)) + 8;
                } while (v78 != v80->f0x0_32);
                v81 = *(uint32_u *)v66;
                v82 = v80->f0x4_32;
                v83 = ((char *)(v70)) + ((uint64_t)(v81 % v77) << 3);
                do {
                    v84 = ((struct s_140005030_32 *)(*(ptr_u *)v83));
                    v83 = ((char *)((void *)v84)) + 8;
                } while (v81 != v84->f0x0_32);
                if (v82 < v84->f0x4_32) {
                    *(v256_u *)local_88 = *(v256_u *)v65;
                    *(v256_u *)v65 = *(v256_u *)v66;
                    *(v256_u *)v66 = *(v256_u *)local_88;
                    v85 = *(uint32_u *)v66;
                    v86 = a4->f0x8_32;
                    v87 = (void *)a4->f0x0_64;
                    v88 = ((char *)(v87)) + ((uint64_t)(v85 % v86) << 3);
                    do {
                        v89 = ((struct s_140005030_32 *)(*(ptr_u *)v88));
                        v88 = ((char *)((void *)v89)) + 8;
                    } while (v85 != v89->f0x0_32);
                    v90 = *(uint32_u *)a1;
                    v91 = v89->f0x4_32;
                    v92 = ((char *)(v87)) + ((uint64_t)(v90 % v86) << 3);
                    do {
                        v93 = ((struct s_140005030_32 *)(*(ptr_u *)v92));
                        v92 = ((char *)((void *)v93)) + 8;
                    } while (v90 != v93->f0x0_32);
                    if (v91 < v93->f0x4_32) {
                        *(v256_u *)local_88 = *(v256_u *)v66;
                        *(v256_u *)v66 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_88;
                    }
                }
            } else {
                v94 = a4->f0x8_32;
                v95 = (void *)a4->f0x0_64;
                v96 = (uint64_t)(v67 + 1) >> 3;
                v97 = v96 << 5;
                v98 = ((char *)(a1)) + v97;
                v99 = *(uint32_u *)v98;
                v100 = ((char *)(v95)) + ((uint64_t)(v99 % v94) << 3);
                do {
                    v101 = ((struct s_140005030_32 *)(*(ptr_u *)v100));
                    v100 = ((char *)((void *)v101)) + 8;
                } while (v99 != v101->f0x0_32);
                v102 = *(uint32_u *)a1;
                v103 = v101->f0x4_32;
                v104 = ((char *)(v95)) + ((uint64_t)(v102 % v94) << 3);
                do {
                    v105 = ((struct s_140005030_32 *)(*(ptr_u *)v104));
                    v104 = ((char *)((void *)v105)) + 8;
                } while (v102 != v105->f0x0_32);
                if (v103 >= v105->f0x4_32) {
                    v106 = v94;
                } else {
                    *(v256_u *)local_88 = *(v256_u *)v98;
                    *(v256_u *)v98 = *(v256_u *)a1;
                    *(v256_u *)a1 = *(v256_u *)local_88;
                    v106 = a4->f0x8_32;
                    v95 = (void *)a4->f0x0_64;
                }
                v107 = v96 << 6;
                v108 = v107 + (uint64_t)a1;
                v109 = *(uint32_u *)v108;
                v110 = ((char *)(v95)) + ((uint64_t)(v109 % v106) << 3);
                do {
                    v111 = ((struct s_140005030_32 *)(*(ptr_u *)v110));
                    v110 = ((char *)((void *)v111)) + 8;
                } while (v109 != v111->f0x0_32);
                v112 = *(uint32_u *)v98;
                v113 = v111->f0x4_32;
                v114 = ((char *)(v95)) + ((uint64_t)(v112 % v106) << 3);
                do {
                    v115 = ((struct s_140005030_32 *)(*(ptr_u *)v114));
                    v114 = ((char *)((void *)v115)) + 8;
                } while (v112 != v115->f0x0_32);
                if (v113 < v115->f0x4_32) {
                    *(v256_u *)local_88 = *(v256_u *)v108;
                    *(v256_u *)v108 = *(v256_u *)v98;
                    *(v256_u *)v98 = *(v256_u *)local_88;
                    v116 = *(uint32_u *)v98;
                    v117 = a4->f0x8_32;
                    v95 = (void *)a4->f0x0_64;
                    v118 = ((char *)(v95)) + ((uint64_t)(v116 % v117) << 3);
                    do {
                        v119 = ((struct s_140005030_32 *)(*(ptr_u *)v118));
                        v118 = ((char *)((void *)v119)) + 8;
                    } while (v116 != v119->f0x0_32);
                    v120 = *(uint32_u *)a1;
                    v121 = v119->f0x4_32;
                    v122 = ((char *)(v95)) + ((uint64_t)(v120 % v117) << 3);
                    do {
                        v123 = ((struct s_140005030_32 *)(*(ptr_u *)v122));
                        v122 = ((char *)((void *)v123)) + 8;
                    } while (v120 != v123->f0x0_32);
                    if (v121 >= v123->f0x4_32) {
                        v106 = v117;
                    } else {
                        *(v256_u *)local_88 = *(v256_u *)v98;
                        *(v256_u *)v98 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_88;
                        v106 = a4->f0x8_32;
                        v95 = (void *)a4->f0x0_64;
                    }
                }
                v124 = *(uint32_u *)v66;
                v125 = ((char *)(v95)) + ((uint64_t)(v124 % v106) << 3);
                do {
                    v126 = ((struct s_140005030_32 *)(*(ptr_u *)v125));
                    v125 = ((char *)((void *)v126)) + 8;
                } while (v124 != v126->f0x0_32);
                v127 = v126->f0x4_32;
                v128 = ((char *)(v66)) - v97;
                v129 = *(uint32_u *)v128;
                v130 = ((char *)(v95)) + ((uint64_t)(v129 % v106) << 3);
                do {
                    v131 = ((struct s_140005030_32 *)(*(ptr_u *)v130));
                    v130 = ((char *)((void *)v131)) + 8;
                } while (v129 != v131->f0x0_32);
                if (v127 < v131->f0x4_32) {
                    *(v256_u *)local_88 = *(v256_u *)v66;
                    *(v256_u *)v66 = *(v256_u *)v128;
                    *(v256_u *)v128 = *(v256_u *)local_88;
                    v106 = a4->f0x8_32;
                    v95 = (void *)a4->f0x0_64;
                }
                v132 = v97 + (uint64_t)v66;
                v133 = *(uint32_u *)v132;
                v134 = ((char *)(v95)) + ((uint64_t)(v133 % v106) << 3);
                do {
                    v135 = ((struct s_140005030_32 *)(*(ptr_u *)v134));
                    v134 = ((char *)((void *)v135)) + 8;
                } while (v133 != v135->f0x0_32);
                v136 = *(uint32_u *)v66;
                v137 = v135->f0x4_32;
                v138 = ((char *)(v95)) + ((uint64_t)(v136 % v106) << 3);
                do {
                    v139 = ((struct s_140005030_32 *)(*(ptr_u *)v138));
                    v138 = ((char *)((void *)v139)) + 8;
                } while (v136 != v139->f0x0_32);
                if (v137 < v139->f0x4_32) {
                    *(v256_u *)local_88 = *(v256_u *)v132;
                    *(v256_u *)v132 = *(v256_u *)v66;
                    *(v256_u *)v66 = *(v256_u *)local_88;
                    v140 = *(uint32_u *)v66;
                    v141 = a4->f0x8_32;
                    v95 = (void *)a4->f0x0_64;
                    v142 = ((char *)(v95)) + ((uint64_t)(v140 % v141) << 3);
                    do {
                        v143 = ((struct s_140005030_32 *)(*(ptr_u *)v142));
                        v142 = ((char *)((void *)v143)) + 8;
                    } while (v140 != v143->f0x0_32);
                    v144 = *(uint32_u *)v128;
                    v145 = v143->f0x4_32;
                    v146 = ((char *)(v95)) + ((uint64_t)(v144 % v141) << 3);
                    do {
                        v147 = ((struct s_140005030_32 *)(*(ptr_u *)v146));
                        v146 = ((char *)((void *)v147)) + 8;
                    } while (v144 != v147->f0x0_32);
                    if (v145 >= v147->f0x4_32) {
                        v106 = v141;
                    } else {
                        *(v256_u *)local_88 = *(v256_u *)v66;
                        *(v256_u *)v66 = *(v256_u *)v128;
                        *(v256_u *)v128 = *(v256_u *)local_88;
                        v106 = a4->f0x8_32;
                        v95 = (void *)a4->f0x0_64;
                    }
                }
                v148 = ((char *)(v65)) + (-v96 << 5);
                v149 = *(uint32_u *)v148;
                v150 = ((char *)(v95)) + ((uint64_t)(v149 % v106) << 3);
                do {
                    v151 = ((struct s_140005030_32 *)(*(ptr_u *)v150));
                    v150 = ((char *)((void *)v151)) + 8;
                } while (v149 != v151->f0x0_32);
                v152 = v151->f0x4_32;
                v153 = ((char *)(v65)) - v107;
                v154 = *(uint32_u *)v153;
                v155 = ((char *)(v95)) + ((uint64_t)(v154 % v106) << 3);
                do {
                    v156 = ((struct s_140005030_32 *)(*(ptr_u *)v155));
                    v155 = ((char *)((void *)v156)) + 8;
                } while (v154 != v156->f0x0_32);
                if (v152 < v156->f0x4_32) {
                    *(v256_u *)local_88 = *(v256_u *)v148;
                    *(v256_u *)v148 = *(v256_u *)v153;
                    *(v256_u *)v153 = *(v256_u *)local_88;
                    v106 = a4->f0x8_32;
                    v95 = (void *)a4->f0x0_64;
                }
                v157 = *(uint32_u *)v65;
                v158 = ((char *)(v95)) + ((uint64_t)(v157 % v106) << 3);
                do {
                    v159 = ((struct s_140005030_32 *)(*(ptr_u *)v158));
                    v158 = ((char *)((void *)v159)) + 8;
                } while (v157 != v159->f0x0_32);
                v160 = *(uint32_u *)v148;
                v161 = v159->f0x4_32;
                v162 = ((char *)(v95)) + ((uint64_t)(v160 % v106) << 3);
                do {
                    v163 = ((struct s_140005030_32 *)(*(ptr_u *)v162));
                    v162 = ((char *)((void *)v163)) + 8;
                } while (v160 != v163->f0x0_32);
                if (v161 < v163->f0x4_32) {
                    *(v256_u *)local_88 = *(v256_u *)v65;
                    *(v256_u *)v65 = *(v256_u *)v148;
                    *(v256_u *)v148 = *(v256_u *)local_88;
                    v164 = *(uint32_u *)v148;
                    v165 = a4->f0x8_32;
                    v95 = (void *)a4->f0x0_64;
                    v166 = ((char *)(v95)) + ((uint64_t)(v164 % v165) << 3);
                    do {
                        v167 = ((struct s_140005030_32 *)(*(ptr_u *)v166));
                        v166 = ((char *)((void *)v167)) + 8;
                    } while (v164 != v167->f0x0_32);
                    v168 = *(uint32_u *)v153;
                    v169 = v167->f0x4_32;
                    v170 = ((char *)(v95)) + ((uint64_t)(v168 % v165) << 3);
                    do {
                        v171 = ((struct s_140005030_32 *)(*(ptr_u *)v170));
                        v170 = ((char *)((void *)v171)) + 8;
                    } while (v168 != v171->f0x0_32);
                    if (v169 >= v171->f0x4_32) {
                        v106 = v165;
                    } else {
                        *(v256_u *)local_88 = *(v256_u *)v148;
                        *(v256_u *)v148 = *(v256_u *)v153;
                        *(v256_u *)v153 = *(v256_u *)local_88;
                        v106 = a4->f0x8_32;
                        v95 = (void *)a4->f0x0_64;
                    }
                }
                v172 = *(uint32_u *)v66;
                v173 = ((char *)(v95)) + ((uint64_t)(v172 % v106) << 3);
                do {
                    v174 = ((struct s_140005030_32 *)(*(ptr_u *)v173));
                    v173 = ((char *)((void *)v174)) + 8;
                } while (v172 != v174->f0x0_32);
                v175 = *(uint32_u *)v98;
                v176 = v174->f0x4_32;
                v177 = ((char *)(v95)) + ((uint64_t)(v175 % v106) << 3);
                do {
                    v178 = ((struct s_140005030_32 *)(*(ptr_u *)v177));
                    v177 = ((char *)((void *)v178)) + 8;
                } while (v175 != v178->f0x0_32);
                if (v176 < v178->f0x4_32) {
                    *(v256_u *)local_88 = *(v256_u *)v66;
                    *(v256_u *)v66 = *(v256_u *)v98;
                    *(v256_u *)v98 = *(v256_u *)local_88;
                    v106 = a4->f0x8_32;
                    v95 = (void *)a4->f0x0_64;
                }
                v179 = *(uint32_u *)v148;
                v180 = ((char *)(v95)) + ((uint64_t)(v179 % v106) << 3);
                do {
                    v181 = ((struct s_140005030_32 *)(*(ptr_u *)v180));
                    v180 = ((char *)((void *)v181)) + 8;
                } while (v179 != v181->f0x0_32);
                v182 = *(uint32_u *)v66;
                v183 = v181->f0x4_32;
                v184 = ((char *)(v95)) + ((uint64_t)(v182 % v106) << 3);
                do {
                    v185 = ((struct s_140005030_32 *)(*(ptr_u *)v184));
                    v184 = ((char *)((void *)v185)) + 8;
                } while (v182 != v185->f0x0_32);
                if (v183 < v185->f0x4_32) {
                    *(v256_u *)local_88 = *(v256_u *)v148;
                    *(v256_u *)v148 = *(v256_u *)v66;
                    *(v256_u *)v66 = *(v256_u *)local_88;
                    v186 = *(uint32_u *)v66;
                    v187 = a4->f0x8_32;
                    v188 = (void *)a4->f0x0_64;
                    v189 = ((char *)(v188)) + ((uint64_t)(v186 % v187) << 3);
                    do {
                        v190 = ((struct s_140005030_32 *)(*(ptr_u *)v189));
                        v189 = ((char *)((void *)v190)) + 8;
                    } while (v186 != v190->f0x0_32);
                    v191 = *(uint32_u *)v98;
                    v192 = v190->f0x4_32;
                    v193 = ((char *)(v188)) + ((uint64_t)(v191 % v187) << 3);
                    do {
                        v194 = ((struct s_140005030_32 *)(*(ptr_u *)v193));
                        v193 = ((char *)((void *)v194)) + 8;
                    } while (v191 != v194->f0x0_32);
                    if (v192 < v194->f0x4_32) {
                        *(v256_u *)local_88 = *(v256_u *)v66;
                        *(v256_u *)v66 = *(v256_u *)v98;
                        *(v256_u *)v98 = *(v256_u *)local_88;
                    }
                }
            }
            v195 = v66;
            while ((uint64_t)v195 > (uint64_t)a1) {
                v196 = ((char *)(v195)) - 32;
                v197 = *(uint32_u *)v196;
                v198 = a4->f0x8_32;
                v199 = (void *)a4->f0x0_64;
                v200 = ((char *)(v199)) + ((uint64_t)(v197 % v198) << 3);
                v201 = v200;
                do {
                    v202 = ((struct s_140005030_32 *)(*(ptr_u *)v201));
                    v201 = ((char *)((void *)v202)) + 8;
                } while (v197 != v202->f0x0_32);
                v203 = *(uint32_u *)v195;
                v204 = v202->f0x4_32;
                v205 = ((char *)(v199)) + ((uint64_t)(v203 % v198) << 3);
                v206 = v205;
                do {
                    v207 = ((struct s_140005030_32 *)(*(ptr_u *)v206));
                    v206 = ((char *)((void *)v207)) + 8;
                } while (v203 != v207->f0x0_32);
                if (v204 < v207->f0x4_32) break;
                do {
                    v208 = ((struct s_140005030_32 *)(*(ptr_u *)v205));
                    v205 = ((char *)((void *)v208)) + 8;
                } while (v203 != v208->f0x0_32);
                v209 = v208->f0x4_32;
                do {
                    v210 = ((struct s_140005030_32 *)(*(ptr_u *)v200));
                    v200 = ((char *)((void *)v210)) + 8;
                } while (v197 != v210->f0x0_32);
                if (v209 < v210->f0x4_32) break;
                v195 = v196;
            }
            do {
                v66 = ((char *)(v66)) + 32;
                if ((uint64_t)v66 >= (uint64_t)a2) break;
                v211 = *(uint32_u *)v66;
                v212 = a4->f0x8_32;
                v213 = (void *)a4->f0x0_64;
                v214 = ((char *)(v213)) + ((uint64_t)(v211 % v212) << 3);
                v215 = v214;
                do {
                    v216 = ((struct s_140005030_32 *)(*(ptr_u *)v215));
                    v215 = ((char *)((void *)v216)) + 8;
                } while (v211 != v216->f0x0_32);
                v217 = *(uint32_u *)v195;
                v218 = v216->f0x4_32;
                v219 = ((char *)(v213)) + ((uint64_t)(v217 % v212) << 3);
                v220 = v219;
                do {
                    v221 = ((struct s_140005030_32 *)(*(ptr_u *)v220));
                    v220 = ((char *)((void *)v221)) + 8;
                } while (v217 != v221->f0x0_32);
                if (v218 < v221->f0x4_32) break;
                do {
                    v222 = ((struct s_140005030_32 *)(*(ptr_u *)v219));
                    v219 = ((char *)((void *)v222)) + 8;
                } while (v217 != v222->f0x0_32);
                v223 = v222->f0x4_32;
                do {
                    v224 = ((struct s_140005030_32 *)(*(ptr_u *)v214));
                    v214 = ((char *)((void *)v224)) + 8;
                } while (v211 != v224->f0x0_32);
            } while (v223 >= v224->f0x4_32);
            v225 = v66;
            v226 = v195;
            for (;;) {
                if ((uint64_t)v66 < (uint64_t)a2) {
                    v227 = *(uint32_u *)v195;
                    v228 = a4->f0x8_32;
                    v229 = (void *)a4->f0x0_64;
                    v230 = ((char *)(v229)) + ((uint64_t)(v227 % v228) << 3);
                    v231 = v230;
                    do {
                        v232 = ((struct s_140005030_32 *)(*(ptr_u *)v231));
                        v231 = ((char *)((void *)v232)) + 8;
                    } while (v227 != v232->f0x0_32);
                    v233 = *(uint32_u *)v66;
                    v234 = v232->f0x4_32;
                    v235 = ((char *)(v229)) + ((uint64_t)(v233 % v228) << 3);
                    v236 = v235;
                    do {
                        v237 = ((struct s_140005030_32 *)(*(ptr_u *)v236));
                        v236 = ((char *)((void *)v237)) + 8;
                    } while (v233 != v237->f0x0_32);
                    if (v234 >= v237->f0x4_32) {
                        do {
                            v238 = ((struct s_140005030_32 *)(*(ptr_u *)v235));
                            v235 = ((char *)((void *)v238)) + 8;
                        } while (v233 != v238->f0x0_32);
                        v239 = v238->f0x4_32;
                        do {
                            v240 = ((struct s_140005030_32 *)(*(ptr_u *)v230));
                            v230 = ((char *)((void *)v240)) + 8;
                        } while (v227 != v240->f0x0_32);
                        if (v239 < v240->f0x4_32) goto L_142b17652;
                        if (v225 != v66) {
                            *(v256_u *)local_88 = *(v256_u *)v225;
                            *(v256_u *)v225 = *(v256_u *)v66;
                            *(v256_u *)v66 = *(v256_u *)local_88;
                        }
                        v225 = ((char *)(v225)) + 32;
                    }
                    v66 = ((char *)(v66)) + 32;
                    continue;
                }
            L_142b17652:
                if ((uint64_t)v226 <= (uint64_t)a1) {
                    v241 = v226;
                } else {
                    do {
                        v241 = ((char *)(v226)) - 32;
                        v242 = *(uint32_u *)v241;
                        v243 = a4->f0x8_32;
                        v244 = (void *)a4->f0x0_64;
                        v245 = ((char *)(v244)) + ((uint64_t)(v242 % v243) << 3);
                        v246 = v245;
                        do {
                            v247 = ((struct s_140005030_32 *)(*(ptr_u *)v246));
                            v246 = ((char *)((void *)v247)) + 8;
                        } while (v242 != v247->f0x0_32);
                        v248 = *(uint32_u *)v195;
                        v249 = v247->f0x4_32;
                        v250 = ((char *)(v244)) + ((uint64_t)(v248 % v243) << 3);
                        v251 = v250;
                        do {
                            v252 = ((struct s_140005030_32 *)(*(ptr_u *)v251));
                            v251 = ((char *)((void *)v252)) + 8;
                        } while (v248 != v252->f0x0_32);
                        if (v249 >= v252->f0x4_32) {
                            do {
                                v253 = ((struct s_140005030_32 *)(*(ptr_u *)v250));
                                v250 = ((char *)((void *)v253)) + 8;
                            } while (v248 != v253->f0x0_32);
                            v254 = v253->f0x4_32;
                            do {
                                v255 = ((struct s_140005030_32 *)(*(ptr_u *)v245));
                                v245 = ((char *)((void *)v255)) + 8;
                            } while (v242 != v255->f0x0_32);
                            if (v254 < v255->f0x4_32) {
                                v241 = v226;
                                goto L_b142;
                            }
                            v256 = ((char *)(v195)) - 32;
                            if (v195 == v226) {
                                v195 = v256;
                            } else {
                                *(v256_u *)local_88 = *(v256_u *)v256;
                                *(v256_u *)v256 = *(v256_u *)v241;
                                *(v256_u *)v241 = *(v256_u *)local_88;
                                v195 = v256;
                            }
                        }
                        v226 = v241;
                    } while ((uint64_t)v226 > (uint64_t)a1);
                }
            L_b142:
                if (v66 == a2 && v241 == a1) break;
                if (v241 == a1) {
                    if (v225 != v66) {
                        *(v256_u *)local_88 = *(v256_u *)v195;
                        *(v256_u *)v195 = *(v256_u *)v225;
                        *(v256_u *)v225 = *(v256_u *)local_88;
                    }
                    *(v256_u *)local_88 = *(v256_u *)v195;
                    *(v256_u *)v195 = *(v256_u *)v66;
                    *(v256_u *)v66 = *(v256_u *)local_88;
                    v66 = ((char *)(v66)) + 32;
                    v195 = ((char *)(v195)) + 32;
                    v225 = ((char *)(v225)) + 32;
                    v226 = v241;
                } else {
                    v226 = ((char *)(v241)) - 32;
                    if (v66 == a2) {
                        v257 = ((char *)(v195)) - 32;
                        if (v241 != v195) {
                            *(v256_u *)local_88 = *(v256_u *)v226;
                            *(v256_u *)v226 = *(v256_u *)v257;
                            *(v256_u *)v257 = *(v256_u *)local_88;
                        }
                        *(v256_u *)local_88 = *(v256_u *)v257;
                        v225 = ((char *)(v225)) - 32;
                        *(v256_u *)v257 = *(v256_u *)v225;
                        *(v256_u *)v225 = *(v256_u *)local_88;
                        v195 = v257;
                    } else {
                        *(v256_u *)local_88 = *(v256_u *)v66;
                        *(v256_u *)v66 = *(v256_u *)v226;
                        *(v256_u *)v226 = *(v256_u *)local_88;
                        v66 = ((char *)(v66)) + 32;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v195 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v225)) {
                sub_142b16e40(v225, a2, a3, a4);
                v2 = v195;
                a2 = v195;
                v225 = a1;
            } else {
                sub_142b16e40(a1, v195, a3, a4);
                v2 = a2;
                a1 = v225;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1024);
        a1 = v225;
    }
    if (a1 == a2) {
        return;
    }
    v258 = ((char *)(a1)) + 32;
    if (v258 == a2) {
        return;
    }
    v259 = a1;
    do {
        v260 = *(uint32_u *)(((char *)(v259)) + 32);
        *(uint128_u *)&local_88[12] = *(uint128_u *)(((char *)(v259)) + 48);
        *(uint128_t *)local_88 = *(uint128_u *)(((char *)(v259)) + 36);
        v261 = a4->f0x8_32;
        v262 = (void *)a4->f0x0_64;
        v263 = ((char *)(v262)) + ((uint64_t)(v260 % v261) << 3);
        do {
            v264 = ((struct s_140005030_32 *)(*(ptr_u *)v263));
            v263 = ((char *)((void *)v264)) + 8;
        } while (v260 != v264->f0x0_32);
        v265 = v264->f0x4_32;
        v266 = *(uint32_u *)a1;
        v267 = ((char *)(v262)) + ((uint64_t)(v266 % v261) << 3);
        do {
            v268 = ((struct s_140005030_32 *)(*(ptr_u *)v267));
            v267 = ((char *)((void *)v268)) + 8;
        } while (v266 != v268->f0x0_32);
        if (v265 >= v268->f0x4_32) {
            v269 = v261;
            v270 = v258;
            for (;;) {
                v271 = ((char *)(v262)) + ((uint64_t)(v260 % v269) << 3);
                do {
                    v272 = ((struct s_140005030_32 *)(*(ptr_u *)v271));
                    v271 = ((char *)((void *)v272)) + 8;
                } while (v260 != v272->f0x0_32);
                v273 = v272->f0x4_32;
                v274 = ((char *)(v270)) - 32;
                v275 = *(uint32_u *)v274;
                v276 = ((char *)(v262)) + ((uint64_t)(v275 % v269) << 3);
                do {
                    v277 = ((struct s_140005030_32 *)(*(ptr_u *)v276));
                    v276 = ((char *)((void *)v277)) + 8;
                } while (v275 != v277->f0x0_32);
                if (v273 >= v277->f0x4_32) break;
                *(v256_u *)v270 = *(v256_u *)v274;
                v269 = a4->f0x8_32;
                v262 = (void *)a4->f0x0_64;
                v270 = v274;
            }
        } else {
            sub_140301860(a1, v258, ((char *)(v259)) + 64);
            v270 = a1;
        }
        *(uint32_u *)v270 = v260;
        v278 = ((char *)(v258)) + 32;
        *(uint128_u *)(((char *)(v270)) + 4) = *(uint128_t *)local_88;
        *(uint128_u *)(((char *)(v270)) + 16) = *(uint128_u *)&local_88[12];
        v259 = v258;
        v258 = v278;
    } while (v258 != a2);
    return;
}

void *sub_142b17d40(struct s_142b17d40_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v8, v10, v16, v17;
    void *v4, *v9, *v15;
    uint64_t v5, v11, v12, v19;
    struct s_142b17d40_32 *v6, *v7;
    struct s_142b17d40_33 *v13, *v14;
    struct s_142b17d40_34 *v18;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_141922710(a1);
        v2 = a1->f0x8_32;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)a1->f0x0_64;
    v5 = v3 % v2;
    v6 = ((struct s_142b17d40_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
    v7 = v6;
    while (v7 != NULL) {
        if (v3 == v7->f0x0_32) {
            return ((char *)((void *)v7)) + 4;
        }
        v7 = (struct s_142b17d40_32 *)v7->f0x8_64;
    }
    v8 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v8;
    if (v8 != v2 || a1->f0x17_8 == 0) {
        v9 = v4;
    } else {
        local_48 = (uint64_t)a2;
        v10 = (uint32_t)sub_1400f6200(v2);
        v11 = (uint64_t)v10 << 3;
        v9 = (void *)sub_144f97130((int32_t)v10 > -1 ? v11 : 0xffffffffffffffff);
        memset(v9, 0, v11);
        v12 = 0;
        do {
            v13 = ((struct s_142b17d40_33 *)(*(ptr_u *)(((char *)(v4)) + (v12 << 3))));
            while (v13 != NULL) {
                v14 = (struct s_142b17d40_33 *)v13->f0x8_64;
                v15 = ((char *)(v9)) + ((uint64_t)(v13->f0x0_32 % v10) << 3);
                v13->f0x8_64 = *(uint64_u *)v15;
                *(ptr_u *)v15 = v13;
                v13 = v14;
            }
            v12 = v12 + 1;
        } while (v12 != v2);
        a1->f0x8_32 = v10;
        if (v4 == NULL) {
            v16 = v3;
            v17 = v10;
        } else {
            sub_144d9c130(((uint64_t)(v4)));
            v16 = *(uint32_u *)a2;
            v17 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v9;
        v5 = v16 % v17;
        v6 = ((struct s_142b17d40_32 *)(*(ptr_u *)(((char *)(v9)) + (v5 << 3))));
    }
    v18 = (struct s_142b17d40_34 *)sub_144f97130(16);
    if (v18 != NULL) {
        v18->f0x0_32 = *(uint32_u *)a2;
        v18->f0x4_32 = 0;
        v18->f0x8_64 = (uint64_t)v6;
    }
    v19 = v5 << 3;
    *(ptr_u *)(((char *)(v9)) + v19) = v18;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v19) + 4);
}

void class_14632e090::vf0()
{
    sub_142b16e10(((char *)((void *)this)) + 16); return;
}

int64_t class_14632e090::vf2(void *a2)
{
    uint128_t v1, v2, v3;
    float v4, v5;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 16), *(uint128_u *)(((char *)((void *)this)) + 16));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return f32_to_i64_trunc(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32))));
}

void class_14632e090::vf4(uint8_t a2)
{
    if (a2 == 0) {
        return;
    }
    sub_144d9c130(((uint64_t)(this))); return;
}

struct class_14632e060 *class_14632e060::sub_142b17f10(struct class_14632e060 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14632e060_vtbl *)((void *)&g_14632e060));
        a2->f0x8_64 = this->f0x8_64;
    }
    return a2;
}

uint64_t class_14632e060::vf2(void *a2)
{
    struct s_142b17f30_32 *v1;

    v1 = (struct s_142b17f30_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return 0x186a0;
    }
    return sub_142b155d0(v1->f0x4_32, ((void *)(v1->f0x8_64)), *(uint32_u *)a2);
}

struct class_14632e030 *class_14632e030::sub_142b17f60(struct class_14632e030 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14632e030_vtbl *)((void *)&g_14632e030));
        a2->f0x8_64 = this->f0x8_64;
    }
    return a2;
}

void class_14632e030::vf2(void *a2)
{
    struct s_142b17f80_32 *v1;

    v1 = (struct s_142b17f80_32 *)this->f0x8_64;
    sub_142f6da50(v1->f0x464_32, ((void *)(v1->f0x468_64)), *(uint32_u *)a2); return;
}

int8_t sub_142b17fa0(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t v12;

    v1 = *(uint32_u *)&g_1498f8110;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1498f8118;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 1424;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 88) != a1) goto continue_142b18008;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = (uint64_t)(v10 & 0xf) * 88 + ((uint64_t)v2 + (uint64_t)(v11 >> 4) * 1424) + 24;
                *(uint64_u *)&g_1498f80b8 = v12;
                return 1;
            continue_142b18008:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}

void sub_142b18060(void)
{
    *(ptr_u *)&g_1498f80b8 = (void *)&g_1498f80c0;
    return;
}

void sub_142b18070(uint8_t a1)
{
    uint32_t v1, v2;
    struct s_142b18070_32 *v3;
    uint32_t local_c;

    if (*(uint8_t *)&g_1498f8088 != 1) {
        return;
    }
    if (*(uint32_u *)&g_1498f8054 == 0) {
        return;
    }
    if (*(uint8_t *)&g_1498f8089 == a1) {
        return;
    }
    *(uint8_t *)&g_1498f8089 = a1;
    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)*(uint64_u *)&g_1498f8058;
    local_c = v1;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_1498f8098;
    if (v2 != 0) {
        v3 = ((struct s_142b18070_32 *)(*(ptr_u *)(*(uint64_u *)&g_1498f8090 + ((uint64_t)(v1 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_142b18070_32 *)(v3->f0x8_64))) {
            if (v1 == v3->f0x0_32) {
                return;
            }
        }
    }
    *(uint8_t *)(((char *)(sub_1400fb5b0(((struct s_1400fb5b0_0 *)(&g_1498f8090)), &local_c))) + 4) = 1;
    *(uint32_u *)&g_1498f808c = v1;
    return;
}

void sub_142b18100(void)
{
    struct s_142b18100_32 *v1;
    uint64_t v2;

    if (*(uint64_u *)&g_1498f80a8 == 0) {
        return;
    }
    sub_144ec8b40();
    v1 = (struct s_142b18100_32 *)sub_14178a960();
    if (*(uint32_u *)(*(uint64_u *)&g_1498f80a8 + 40) == 0) {
        v1->f0x4b0_64 = 0;
        return;
    }
    v2 = (uint64_t)*(uint32_u *)&g_1498f8054 - 1;
    for (;;) {
        if ((int32_t)v2 < 0) {
            v1->f0x4b0_64 = 0;
            return;
        }
        if ((uint8_t)sub_1422dded0(((void *)(v1->f0x1c8_64)), v1->f0x1d0_16, *(uint32_u *)(*(uint64_u *)&g_1498f80a8 + 40), *(uint32_u *)(*(uint64_u *)&g_1498f8058 + ((uint64_t)((uint32_t)v2 & 0x7fffffff) << 2)), ((uint64_t)(((char *)((void *)v1)) + 1200))) == 0) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_142b181a0(void)
{
    struct s_142b181a0_32 *v1;
    struct s_142b181a0_33 *v2;
    uint64_t v3, v4, v6, v8;
    struct s_142b181a0_36 *v5;
    uint32_t v7;
    uint32_t local_34;

    if (*(uint64_u *)&g_1498f80a8 == 0) {
        return;
    }
    sub_144ec8b40();
    v1 = (struct s_142b181a0_32 *)sub_14178a960();
    v2 = ((struct s_14000c2f0_35 *)(*(ptr_u *)&g_1498f80a8));
    if (v2->f0x24_32 != 0) {
        if ((uint8_t)sub_140a31520(0xb7bfecb7) != 0) {
            v3 = (uint64_t)*(uint32_u *)&g_1498f8054 - 1;
            for (;;) {
                if ((int32_t)v3 < 0) break;
                if ((uint8_t)sub_1422dded0(((void *)(v1->f0x1c8_64)), v1->f0x1d0_16, *(uint32_u *)(*(uint64_u *)&g_1498f80a8 + 36), *(uint32_u *)(*(uint64_u *)&g_1498f8058 + ((uint64_t)((uint32_t)v3 & 0x7fffffff) << 2)), ((uint64_t)(((char *)((void *)v1)) + 1192))) != 0) {
                    return;
                }
                v3 = v3 - 1;
            }
            v2 = ((struct s_14000c2f0_35 *)(*(ptr_u *)&g_1498f80a8));
        }
    }
    v4 = *(uint32_u *)&g_1498f8054;
    if (v2->f0x20_32 == 0) {
        v5 = ((struct s_1400df830_33 *)(*(ptr_u *)&g_14aae3b70));
        v6 = v4 - 1;
        for (;;) {
            if ((int32_t)v6 < 0) {
                v1->f0x4a8_64 = 0;
                return;
            }
            v7 = *(uint32_u *)(*(uint64_u *)&g_1498f8058 + ((uint64_t)((uint32_t)v6 & 0x7fffffff) << 2));
            sub_140019da0(v5->f0x40_32, &local_34);
            if ((uint8_t)sub_1422dded0(((void *)(v1->f0x1c8_64)), v1->f0x1d0_16, local_34, v7, ((uint64_t)(((char *)((void *)v1)) + 1192))) == 0) {
                v6 = v6 - 1;
            } else {
                break;
            }
        }
    } else {
        v8 = v4 - 1;
        for (;;) {
            if ((int32_t)v8 < 0) {
                v1->f0x4a8_64 = 0;
                return;
            }
            if ((uint8_t)sub_1422dded0(((void *)(v1->f0x1c8_64)), v1->f0x1d0_16, *(uint32_u *)(*(uint64_u *)&g_1498f80a8 + 32), *(uint32_u *)(*(uint64_u *)&g_1498f8058 + ((uint64_t)((uint32_t)v8 & 0x7fffffff) << 2)), ((uint64_t)(((char *)((void *)v1)) + 1192))) == 0) {
                v8 = v8 - 1;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_142b18320(uint32_t a1, struct s_142b18320_1 *a2, uint64_t a3)
{
    uint128_t xmm10;
    uint128_t xmm9;
    uint32_t v1, v22, v24, v45, v47, v49;
    uint16_t v2, v25, v50;
    void *v3, *v5, *v8, *v9, *v23, *v26, *v35, *v43, *v48, *v51, *v60, *v68;
    uint64_t v4, v6, v7, v21, v30, v31, v33, v34, v44, v46, v55, v56, v58, v59, v69, v70, v71, v72;
    v256_t v10, v11, v12, v13, v15, v16, v17, v19, v27, v28, v29, v32, v36, v37, v38, v39, v40, v42, v52,
        v53, v54, v57, v61, v62, v63, v64, v65, v67;
    uint128_t v14, v18, v41, v66;
    struct s_142b18a60_1 *v20;
    uint32_t local_124;
    uint8_t local_120[8];
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[12];
    uint8_t local_f8[12];
    uint8_t local_e8[48];
    uint8_t local_b8[16];

    local_124 = a1;
    if ((uint32_t)a3 == 0) {
        v1 = a1;
    } else {
        v2 = a2->f0x8_16;
        v3 = (void *)a2->f0x0_64;
        if (v2 != a2->f0xa_16) {
            v4 = v2;
            v5 = v3;
        } else {
            v6 = (uint64_t)v2 << 2;
            v5 = (void *)sub_144d9c140(4, v6 + 64);
            if (v2 != 0) {
                v7 = 0;
                do {
                    v8 = ((char *)(v5)) + v7;
                    if (v8 != NULL) {
                        *(uint32_u *)v8 = *(uint32_u *)(((char *)(v3)) + v7);
                    }
                    v7 = v7 + 4;
                } while (v6 != v7);
            }
            v9 = ((char *)(v5)) + v6;
            v10 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 8), (uint128_t)((uint64_t)v9 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v9, (uint128_t)((uint64_t)v9 + 4), 0, 2)), v256(0, 0, 0, 0));
            v11 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 24), (uint128_t)((uint64_t)v9 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v9 + 16), (uint128_t)((uint64_t)v9 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v10));
            v12 = v_eq32x8(v10, v10);
            v13 = xor256(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v12);
            v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
            v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v5,   v2,   0.0,   trunc128_256(v15),   0,   extract128_256(v15, 128));
            v16 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 56), (uint128_t)((uint64_t)v9 + 60), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v9 + 48), (uint128_t)((uint64_t)v9 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 40), (uint128_t)((uint64_t)v9 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v9 + 32), (uint128_t)((uint64_t)v9 + 36), 0, 2)), v256(0, 0, 0, 0))));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v12);
            v18 = ((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17));
            v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v5,   v2,   0.0,   trunc128_256(v19),   0,   extract128_256(v19, 128));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a2->f0xa_16 = v2 + 16;
            a2->f0x0_64 = (uint64_t)v5;
            v4 = a2->f0x8_16;
            a3 = (uint32_t)a3;
        }
        a2->f0x8_16 = v4 + 1;
        *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 2)) = a3;
        v1 = a3;
    }
    v20 = (struct s_142b18a60_1 *)sub_142b15ab0(v1);
    if (v20 != NULL) {
        sub_142b18a60(local_124, v20, a2);
    }
    *(uint32_u *)local_120 = v1;
    *(uint128_t *)local_e8 = 0;
    v21 = sub_142b19000(v1, ((struct s_140003fc0_0 *)(local_e8)));
    local_110 = (uint64_t)a2;
    if ((uint8_t)v21 != 0) {
        v22 = *(uint32_u *)&local_e8[4];
        if (v22 != 0) {
            v23 = *(ptr_u *)&local_e8[8];
            local_118 = (uint64_t)v23 + ((uint64_t)v22 << 2);
            *(v256_u *)&local_e8[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            do {
                v24 = *(uint32_u *)v23;
                *(uint64_u *)local_f8 = 0;
                *(uint32_u *)&local_f8[8] = 0;
                v25 = a2->f0x8_16;
                if (v25 == 0) goto continue_b22;
                *(uint16_u *)&local_f8[8] = v25;
                *(uint16_u *)&local_f8[10] = v25;
                v26 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
                v27 = *(v256_u *)&local_e8[16];
                v28 = concat256_128(__clobbered_ymm10h, xmm10);
                v29 = v_eq32x8(v28, v28);
                v30 = (uint64_t)v25 + 0x3fffffffffffffff;
                v31 = v30 & 0x3fffffffffffffff;
                v32 = or256(v27, v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0));
                v33 = 0;
                v34 = 0;
                do {
                    v35 = ((char *)(v26)) + v33;
                    v36 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
                    v37 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v35 + 24), (uint128_t)((uint64_t)v35 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v35 + 16), (uint128_t)((uint64_t)v35 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v35 + 8), (uint128_t)((uint64_t)v35 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v35, (uint128_t)((uint64_t)v35 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v38 = xor256(v29, v_shuffle64x4(v37, v37, 0, 2, 1, 3));
                    v39 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v27, or256(v36, v256(0x7, 0x6, 0x5, 0x4))), v32)), v_truncsats32to16x8(v_sgt64x4(xor256(v27, or256(v36, v256(0x3, 0x2, 0x1, 0x0))), v32)));
                    v40 = xor256(v29, v_shuffle64x4(v39, v39, 0, 2, 1, 3));
                    v41 = (((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38)));
                    v42 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v41, v41, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v26,   v34,   trunc128_256(v42),   0,   extract128_256(v42, 128),   0);
                    v34 = v34 + 8;
                    v33 = v33 + 32;
                } while (v31 - ((uint32_t)v30 & 7) + 8 != v34);
                a2 = (struct s_142b18320_1 *)local_110;
                *(ptr_u *)local_f8 = v26;
                v43 = (void *)a2->f0x0_64;
                v44 = 0;
                do {
                    *(uint32_u *)(((char *)(v26)) + v44) = *(uint32_u *)(((char *)(v43)) + v44);
                    v44 = v44 + 4;
                } while ((uint32_t)v25 << 2 != v44);
                xmm10 = trunc128_256(v29);
                xmm9 = trunc128_256(v27);
            continue_b22:
                sub_142b18320(local_124, ((struct s_140123730_33 *)(local_f8)), v24);
                v23 = ((char *)(v23)) + 4;
            } while ((uint64_t)v23 != local_118);
        }
    }
    v45 = *(uint32_u *)local_120;
    *(uint128_t *)local_b8 = 0;
    v46 = sub_142b19010(v45, ((struct s_140070be0_0 *)(local_b8)));
    *(uint64_u *)local_120 = *(uint64_u *)&local_b8[8];
    if ((uint8_t)v46 != 0) {
        v47 = *(uint32_u *)&local_b8[4];
        if (v47 != 0) {
            v48 = *(ptr_u *)local_120;
            local_118 = (uint64_t)v48 + ((uint64_t)v47 << 2);
            *(v256_u *)&local_e8[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            do {
                v49 = *(uint32_u *)v48;
                *(uint64_u *)local_108 = 0;
                *(uint32_u *)&local_108[8] = 0;
                v50 = a2->f0x8_16;
                if (v50 == 0) goto continue_b31;
                *(uint16_u *)&local_108[8] = v50;
                *(uint16_u *)&local_108[10] = v50;
                v51 = (void *)sub_144d9c140(4, (uint64_t)v50 << 2);
                v52 = *(v256_u *)&local_e8[16];
                v53 = concat256_128(__clobbered_ymm9h, xmm9);
                v54 = v_eq32x8(v53, v53);
                v55 = (uint64_t)v50 + 0x3fffffffffffffff;
                v56 = v55 & 0x3fffffffffffffff;
                v57 = or256(v52, v_shuffle64x4(zext256_64(v56), zext256_64(v56), 0, 0, 0, 0));
                v58 = 0;
                v59 = 0;
                do {
                    v60 = ((char *)(v51)) + v58;
                    v61 = v_shuffle64x4(zext256_64(v59), zext256_64(v59), 0, 0, 0, 0);
                    v62 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v60 + 24), (uint128_t)((uint64_t)v60 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v60 + 16), (uint128_t)((uint64_t)v60 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v60 + 8), (uint128_t)((uint64_t)v60 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v60, (uint128_t)((uint64_t)v60 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v63 = xor256(v54, v_shuffle64x4(v62, v62, 0, 2, 1, 3));
                    v64 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v52, or256(v61, v256(0x7, 0x6, 0x5, 0x4))), v57)), v_truncsats32to16x8(v_sgt64x4(xor256(v52, or256(v61, v256(0x3, 0x2, 0x1, 0x0))), v57)));
                    v65 = xor256(v54, v_shuffle64x4(v64, v64, 0, 2, 1, 3));
                    v66 = (((uint128_t)v_truncsats32to16x4(extract128_256(v65, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v65))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v63, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v63)));
                    v67 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v66, v66, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v51,   v59,   trunc128_256(v67),   0,   extract128_256(v67, 128),   0);
                    v59 = v59 + 8;
                    v58 = v58 + 32;
                } while (v56 - ((uint32_t)v55 & 7) + 8 != v59);
                a2 = (struct s_142b18320_1 *)local_110;
                *(ptr_u *)local_108 = v51;
                v68 = (void *)a2->f0x0_64;
                v69 = 0;
                do {
                    *(uint32_u *)(((char *)(v51)) + v69) = *(uint32_u *)(((char *)(v68)) + v69);
                    v69 = v69 + 4;
                } while ((uint32_t)v50 << 2 != v69);
                xmm9 = trunc128_256(v54);
            continue_b31:
                sub_142b18320(local_124, ((struct s_140123730_33 *)(local_108)), v49);
                v48 = ((char *)(v48)) + 4;
            } while ((uint64_t)v48 != local_118);
        }
    }
    v70 = *(uint64_u *)local_120;
    if (v70 != 0) {
        sub_144d9c130(v70);
    }
    v71 = *(uint64_u *)&local_e8[8];
    if (v71 != 0) {
        sub_144d9c130(v71);
    }
    if (a2->f0xa_16 != 0) {
        v72 = a2->f0x0_64;
        if (v72 != 0) {
            sub_144d9c130(v72); return;
        }
    }
    return;
}

void sub_142b18a60(uint32_t a1, struct s_142b18a60_1 *a2, struct s_142b18a60_2 *a3)
{
    uint32_t v1, v2, v3, v61;
    void *v4, *v13, *v23, *v32, *v42, *v50, *v58, *v59;
    uint64_t v5, v6, v7, v11, v12, v21, v22, v30, v31, v40, v43, v46, v48, v49, v60;
    v256_t v8, v9, v10, v14, v15, v16, v17, v18, v20, v26, v27, v28, v29, v33, v34, v35, v36, v37, v39,
        v44, v45, v47, v51, v52, v53, v54, v55, v57;
    uint128_t v19, v24, v25, v38, v56;
    uint16_t v41;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint8_t local_100[12];
    uint8_t local_f0[12];
    uint32_t local_e0;
    uint8_t local_dc[68];

    v1 = a2->f0x4_32;
    local_10c = a1;
    local_108 = (uint64_t)a3;
    v2 = v1 < 64 ? v1 : 64;
    if (v1 == 0) {
        *(uint64_u *)local_f0 = 0;
        *(uint32_u *)&local_f0[8] = 0;
        v3 = v1;
        v4 = NULL;
    } else {
        local_110 = v1;
        v4 = (void *)sub_144d9c140(4, v2 << 2);
        v5 = (uint64_t)v2 + 0x3fffffffffffffff;
        v6 = v5 & 0x3fffffffffffffff;
        v7 = v6 - ((uint32_t)v5 & 7) + 8;
        v8 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
        v9 = or256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = v_eq32x8(v8, v8);
        v11 = 0;
        v12 = 0;
        do {
            v13 = ((char *)(v4)) + v11;
            v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
            v15 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v13 + 24), (uint128_t)((uint64_t)v13 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v13 + 16), (uint128_t)((uint64_t)v13 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v13 + 8), (uint128_t)((uint64_t)v13 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)((uint64_t)v13 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v10);
            v17 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v10);
            v19 = (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16)));
            v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v12,   v4,   0.0,   trunc128_256(v20),   0,   extract128_256(v20, 128));
            v12 = v12 + 8;
            v11 = v11 + 32;
        } while (v7 != v12);
        v21 = (uint64_t)v2 << 2;
        *(v256_u *)&local_dc[4] = v9;
        *(v256_u *)&local_dc[36] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v22 = 0;
        do {
            *(uint32_u *)(((char *)(v4)) + v22) = *(uint32_u *)(a2->f0x8_64 + (v22 << 3));
            v22 = v22 + 4;
        } while (v21 != v22);
        *(uint16_u *)&local_f0[8] = v2;
        *(uint16_u *)&local_f0[10] = v2;
        v23 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, v21,   &v24,   &v25);
        v26 = *(v256_u *)&local_dc[36];
        v27 = *(v256_u *)&local_dc[4];
        v28 = concat256_128(v24, v25);
        v29 = v_eq32x8(v28, v28);
        v30 = 0;
        v31 = 0;
        do {
            v32 = ((char *)(v23)) + v30;
            v33 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
            v34 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v32 + 24), (uint128_t)((uint64_t)v32 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v32 + 16), (uint128_t)((uint64_t)v32 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v32 + 8), (uint128_t)((uint64_t)v32 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)((uint64_t)v32 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v35 = xor256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v29);
            v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v26, or256(v33, v256(0x7, 0x6, 0x5, 0x4))), v27)), v_truncsats32to16x8(v_sgt64x4(xor256(v26, or256(v33, v256(0x3, 0x2, 0x1, 0x0))), v27)));
            v37 = xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v29);
            v38 = (((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35)));
            v39 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v38, v38, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v23,   v31,   0.0,   trunc128_256(v39),   0,   extract128_256(v39, 128));
            v31 = v31 + 8;
            v30 = v30 + 32;
        } while (v7 != v31);
        v3 = local_110;
        *(ptr_u *)local_f0 = v23;
        v40 = 0;
        do {
            *(uint32_u *)(((char *)(v23)) + v40) = *(uint32_u *)(((char *)(v4)) + v40);
            v40 = v40 + 4;
        } while (v21 != v40);
        a3 = (struct s_142b18a60_2 *)local_108;
    }
    *(uint64_u *)local_100 = 0;
    *(uint32_u *)&local_100[8] = 0;
    v41 = a3->f0x8_16;
    if (v41 != 0) {
        *(uint16_u *)&local_100[8] = v41;
        *(uint16_u *)&local_100[10] = v41;
        v42 = (void *)sub_144d9c140(4, (uint64_t)v41 << 2);
        v43 = (uint64_t)v41 + 0x3fffffffffffffff;
        v44 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v45 = v_eq32x8(v44, v44);
        v46 = v43 & 0x3fffffffffffffff;
        v47 = or256(v_shuffle64x4(zext256_64(v46), zext256_64(v46), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v48 = 0;
        v49 = 0;
        do {
            v50 = ((char *)(v42)) + v48;
            v51 = v_shuffle64x4(zext256_64(v49), zext256_64(v49), 0, 0, 0, 0);
            v52 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v50 + 24), (uint128_t)((uint64_t)v50 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v50 + 16), (uint128_t)((uint64_t)v50 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v50 + 8), (uint128_t)((uint64_t)v50 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v50, (uint128_t)((uint64_t)v50 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v53 = xor256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), v45);
            v54 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v51, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v47)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v51, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v47)));
            v55 = xor256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v45);
            v56 = (((uint128_t)v_truncsats32to16x4(extract128_256(v55, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v55))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v53, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v53)));
            v57 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v56, v56, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v42,   v49,   0,   trunc128_256(v57),   0,   extract128_256(v57, 128));
            v49 = v49 + 8;
            v48 = v48 + 32;
        } while (v46 - ((uint32_t)v43 & 7) + 8 != v49);
        v58 = (void *)local_108;
        *(ptr_u *)local_100 = v42;
        v59 = *(ptr_u *)v58;
        v60 = 0;
        do {
            *(uint32_u *)(((char *)(v42)) + v60) = *(uint32_u *)(((char *)(v59)) + v60);
            v60 = v60 + 4;
        } while ((uint32_t)v41 << 2 != v60);
    }
    v61 = local_10c;
    local_e0 = 0x8646b488;
    *(uint32_u *)local_dc = v61;
    sub_14263c110(((uint64_t)(&local_e0)), ((uint64_t)(local_dc)), ((struct s_140123730_33 *)(local_100)), ((struct s_140123730_33 *)(local_f0)));
    if (v3 == 0 || v4 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v4))); return;
}

int32_t sub_142b19000(uint32_t a1, struct s_142b19b80_1 *a2)
{
    return sub_142b19b80(a1, a2, 0);
}

int32_t sub_142b19010(uint32_t a1, struct s_142b19020_1 *a2)
{
    return sub_142b19020(a1, a2, 0);
}

int32_t sub_142b19020(uint32_t a1, struct s_142b19020_1 *a2, uint8_t a3)
{
    uint128_t xmm4;
    struct s_142b19020_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14, v38, v44, v45, v48, v65, v66, v69, v70, v73, v74, v75,
        v76, v78, v101, v106, v107, v110, v127;
    void *v3, *v7, *v47, *v55, *v67, *v71, *v109, *v117;
    uint128_t v4, v8, v31, v37, v63, v68, v72, v95, v100, v125;
    struct s_142b19020_33 *v13;
    bool v15, v79;
    uint64_t v16, v17, v20, v21, v23, v24, v25, v33, v34, v35, v36, v39, v41, v42, v46, v49, v52, v53,
        v56, v57, v80, v81, v84, v85, v87, v88, v89, v97, v98, v99, v102, v104, v105, v108, v111, v114,
        v115, v118, v119;
    v256_t v18, v19, v22, v26, v27, v28, v29, v30, v32, v50, v51, v54, v58, v59, v60, v61, v62, v64, v82,
        v83, v86, v90, v91, v92, v93, v94, v96, v112, v113, v116, v120, v121, v122, v123, v124, v126;
    uint8_t v40, v103;
    struct s_142b19020_36 *v43;
    struct s_142b19020_34 *v77;
    uint64_t local_b0;
    uint8_t local_a8[16];

    if (*(uint64_u *)&g_1498f80a8 == 0) {
        return 0;
    }
    v1 = ((struct s_141bfb660_2 *)(*(ptr_u *)&g_1498f80b8));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x20_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x28_64;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = a1 >> 7;
        for (;;) {
            v6 = v5 & (v2 - 1);
            v7 = ((char *)(v3)) + (uint64_t)v6 * 528;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v7)) + 16 + (v11 << 5)) != a1) goto continue_142b190dd;
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) goto break_b16;
                    v13 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 528 + ((v11 & 0xf) << 5) + 32)));
                    if (v13 == NULL) {
                        return 0;
                    }
                    v14 = v13->f0xc_32;
                    local_b0 = (uint64_t)a2;
                    v15 = v14 == 0;
                    if (v15) {
                        v16 = 0;
                        v17 = 0;
                    } else {
                        v16 = sub_144d9c140(4, (uint64_t)v14 << 2);
                        v18 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v19 = v_eq32x8(v18, v18);
                        v20 = (uint64_t)v14 + 0x3fffffffffffffff;
                        v21 = v20 & 0x3fffffffffffffff;
                        v22 = or256(v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v23 = 0;
                        v24 = 0;
                        do {
                            v25 = v16 + v23;
                            v26 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
                            v27 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v25 + 24), (uint128_t)(v25 + 28), 0, 2), v_shuffle64x2((uint128_t)(v25 + 16), (uint128_t)(v25 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v25 + 8), (uint128_t)(v25 + 12), 0, 2), v_shuffle64x2((uint128_t)v25, (uint128_t)(v25 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v19);
                            v29 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
                            v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v19);
                            v31 = (((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28)));
                            v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v24,   v16,   0,   trunc128_256(v32),   0,   extract128_256(v32, 128));
                            v24 = v24 + 8;
                            v23 = v23 + 32;
                        } while (v21 - ((uint32_t)v20 & 7) + 8 != v24);
                        a2 = (struct s_142b19020_1 *)local_b0;
                        v17 = v14;
                        xmm4 = trunc128_256(v19);
                    }
                    a2->f0x4_32 = 0;
                    v33 = a2->f0x8_64;
                    if (v33 != 0) {
                        sub_144d9c130(v33);
                        xmm4 = __clobbered_xmm4;
                    }
                    a2->f0x0_32 = v14;
                    a2->f0x4_32 = v14;
                    a2->f0x8_64 = v16;
                    v34 = sub_140a31520(0xb7bfecb7);
                    if (v15) {
                        return 0;
                    }
                    v35 = 0;
                    v36 = 0;
                    v37 = 0;
                    do {
                        v38 = *(uint32_u *)(v13->f0x10_64 + v35);
                        if (v38 == 0) goto continue_b51;
                        v39 = ((uint64_t)(sub_142b19ab0(v38)));
                        if (v39 == 0) goto continue_b51;
                        if ((*(uint8_t *)(v39 + 1) & 1) != 0) goto continue_b51;
                        v40 = *(uint8_t *)v39;
                        if ((uint8_t)v34 == 0) {
                            if ((v40 & 2) != 0) goto continue_b51;
                        } else if ((v40 & 1) != 0) goto continue_b51;
                        if (sub_142b15ab0(v38) == 0) {
                            *(uint128_t *)local_a8 = 0;
                            v41 = sub_142b19b80(v38, ((struct s_140003fc0_0 *)(local_a8)), 1);
                            v42 = *(uint64_u *)&local_a8[8];
                            if (v42 != 0) {
                                sub_144d9c130(v42);
                            }
                            if ((((uint8_t)v41 ^ 1) | a3) != 0) {
                                if ((uint8_t)v41 == 0) {
                                    xmm4 = __clobbered_xmm4;
                                    v37 = __clobbered_ymm4h;
                                    goto continue_b51;
                                }
                                return (v36 & 0xffffffffffffff00) | 1;
                            }
                        } else if (a3 != 0) {
                            return (v36 & 0xffffffffffffff00) | 1;
                        }
                        *(uint32_u *)(*(uint64_u *)(local_b0 + 8) + ((uint64_t)(uint32_t)v36 << 2)) = v38;
                        v36 = (uint32_t)v36 + 1;
                        xmm4 = __clobbered_xmm4;
                        v37 = __clobbered_ymm4h;
                    continue_b51:
                        v35 = v35 + 40;
                    } while ((v17 << 3) + (v17 << 5) != v35);
                    if ((uint32_t)v36 == 0) {
                        return 0;
                    }
                    v43 = (struct s_142b19020_36 *)local_b0;
                    v44 = v43->f0x4_32;
                    if (v44 >= (uint32_t)v36) {
                        v43->f0x4_32 = v36;
                        return (v36 & 0xffffffffffffff00) | 1;
                    }
                    if (v43->f0x0_32 >= (uint32_t)v36) {
                        v45 = v44;
                        v46 = (uint32_t)v36;
                        v47 = (void *)v43->f0x8_64;
                    } else {
                        v46 = (uint32_t)v36;
                        v47 = (void *)sub_144d9c140(4, v46 << 2);
                        v48 = v43->f0x4_32;
                        if (v48 != 0) {
                            memcpy(v47, ((void *)(v43->f0x8_64)), (uint64_t)v48 << 2);
                        }
                        v49 = v43->f0x8_64;
                        if (v49 != 0) {
                            sub_144d9c130(v49);
                        }
                        v43->f0x8_64 = (uint64_t)v47;
                        v43->f0x0_32 = v36;
                        v45 = v43->f0x4_32;
                        xmm4 = __clobbered_xmm4;
                        v37 = __clobbered_ymm4h;
                    }
                    if (v45 == (uint32_t)v36) {
                        v43->f0x4_32 = v36;
                        return (v36 & 0xffffffffffffff00) | 1;
                    }
                    v50 = concat256_128(v37, xmm4);
                    v51 = v_eq32x8(v50, v50);
                    v52 = (uint64_t)v45 << 2;
                    v53 = (v46 << 2) - v52 - 4;
                    v54 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v53), zext256_64(v53), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v55 = ((char *)(v47)) + v52;
                    v56 = 0;
                    do {
                        v57 = v56 + 8;
                        v58 = v_shuffle64x4(zext256_64(v56), zext256_64(v56), 0, 0, 0, 0);
                        v59 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v55 + 24), (uint128_t)((uint64_t)v55 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v55 + 16), (uint128_t)((uint64_t)v55 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v55 + 8), (uint128_t)((uint64_t)v55 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v55, (uint128_t)((uint64_t)v55 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v60 = xor256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), v51);
                        v61 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v58, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v54)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v58, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v54)));
                        v62 = xor256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), v51);
                        v63 = (((uint128_t)v_truncsats32to16x4(extract128_256(v62, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v62))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v60, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v60)));
                        v64 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v63, v63, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v55,   0,   trunc128_256(v64),   0,   extract128_256(v64, 128));
                        v55 = ((char *)(v55)) + 32;
                        v56 = v57;
                    } while ((((v53 >> 2) + 8) & 0xfffffffffffffff8) != v56);
                    v43->f0x4_32 = v36;
                    return (v36 & 0xffffffffffffff00) | 1;
                continue_142b190dd:
                    v65 = (v10 - 1) & v10;
                    v10 = v65;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b16:
    v66 = v1->f0x40_32;
    if (v66 == 0) {
        return 0;
    }
    v67 = (void *)v1->f0x48_64;
    v68 = (uint8_t)a1 & 0x7f;
    v69 = a1 >> 7;
    for (;;) {
        v70 = v69 & (v66 - 1);
        v71 = ((char *)(v67)) + (uint64_t)v70 * 784;
        v72 = *(uint128_t *)v71;
        v73 = movemask8x16(v_eq8x16(v72, v_shuffle8x16(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v73 != 0) {
            v74 = (uint16_t)v73;
            do {
                v75 = ctz32(v74);
                if (*(uint32_u *)(((char *)(v71)) + 16 + v75 * 48) != a1) goto continue_142b19309;
                v76 = (v70 << 4) | v75;
                if (v76 == -1) {
                    return 0;
                }
                v77 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)(v67)) + (uint64_t)(v76 >> 4) * 784 + (v75 & 0xf) * 48 + 48)));
                if (v77 == NULL) {
                    return 0;
                }
                v78 = v77->f0x1c_32;
                local_b0 = (uint64_t)a2;
                v79 = v78 == 0;
                if (v79) {
                    v80 = 0;
                    v81 = 0;
                } else {
                    v80 = sub_144d9c140(4, (uint64_t)v78 << 2);
                    v82 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v83 = v_eq32x8(v82, v82);
                    v84 = (uint64_t)v78 + 0x3fffffffffffffff;
                    v85 = v84 & 0x3fffffffffffffff;
                    v86 = or256(v_shuffle64x4(zext256_64(v85), zext256_64(v85), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v87 = 0;
                    v88 = 0;
                    do {
                        v89 = v80 + v87;
                        v90 = v_shuffle64x4(zext256_64(v88), zext256_64(v88), 0, 0, 0, 0);
                        v91 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v89 + 24), (uint128_t)(v89 + 28), 0, 2), v_shuffle64x2((uint128_t)(v89 + 16), (uint128_t)(v89 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v89 + 8), (uint128_t)(v89 + 12), 0, 2), v_shuffle64x2((uint128_t)v89, (uint128_t)(v89 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v92 = xor256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), v83);
                        v93 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v90, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v86)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v90, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v86)));
                        v94 = xor256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), v83);
                        v95 = (((uint128_t)v_truncsats32to16x4(extract128_256(v94, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v94))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v92, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v92)));
                        v96 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v95, v95, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v88,   v80,   0,   trunc128_256(v96),   0,   extract128_256(v96, 128));
                        v88 = v88 + 8;
                        v87 = v87 + 32;
                    } while (v85 - ((uint32_t)v84 & 7) + 8 != v88);
                    a2 = (struct s_142b19020_1 *)local_b0;
                    v81 = v78;
                    xmm4 = trunc128_256(v83);
                }
                a2->f0x4_32 = 0;
                v97 = a2->f0x8_64;
                if (v97 != 0) {
                    sub_144d9c130(v97);
                    xmm4 = __clobbered_xmm4;
                }
                a2->f0x0_32 = v78;
                a2->f0x4_32 = v78;
                a2->f0x8_64 = v80;
                v98 = sub_140a31520(0xb7bfecb7);
                if (v79) {
                    return 0;
                }
                v99 = 0;
                v36 = 0;
                v100 = 0;
                do {
                    v101 = *(uint32_u *)(v77->f0x20_64 + v99);
                    if (v101 == 0) goto continue_b78;
                    v102 = ((uint64_t)(sub_142b19ab0(v101)));
                    if (v102 == 0) goto continue_b78;
                    v103 = *(uint8_t *)v102;
                    if ((uint8_t)v98 == 0) {
                        if ((v103 & 2) != 0) goto continue_b78;
                    } else if ((v103 & 1) != 0) goto continue_b78;
                    if (sub_142b15ab0(v101) == 0) {
                        *(uint128_t *)local_a8 = 0;
                        v104 = sub_142b19b80(v101, ((struct s_140003fc0_0 *)(local_a8)), 1);
                        v105 = *(uint64_u *)&local_a8[8];
                        if (v105 != 0) {
                            sub_144d9c130(v105);
                        }
                        if ((((uint8_t)v104 ^ 1) | a3) != 0) {
                            if ((uint8_t)v104 == 0) {
                                xmm4 = __clobbered_xmm4;
                                v100 = __clobbered_ymm4h;
                                goto continue_b78;
                            }
                            return (v36 & 0xffffffffffffff00) | 1;
                        }
                    } else if (a3 != 0) {
                        return (v36 & 0xffffffffffffff00) | 1;
                    }
                    *(uint32_u *)(*(uint64_u *)(local_b0 + 8) + ((uint64_t)(uint32_t)v36 << 2)) = v101;
                    v36 = (uint32_t)v36 + 1;
                    xmm4 = __clobbered_xmm4;
                    v100 = __clobbered_ymm4h;
                continue_b78:
                    v99 = v99 + 40;
                } while ((v81 << 3) + (v81 << 5) != v99);
                if ((uint32_t)v36 == 0) {
                    return 0;
                }
                v43 = (struct s_142b19020_36 *)local_b0;
                v106 = v43->f0x4_32;
                if (v106 >= (uint32_t)v36) {
                    v43->f0x4_32 = v36;
                    return (v36 & 0xffffffffffffff00) | 1;
                }
                if (v43->f0x0_32 >= (uint32_t)v36) {
                    v107 = v106;
                    v108 = (uint32_t)v36;
                    v109 = (void *)v43->f0x8_64;
                } else {
                    v108 = (uint32_t)v36;
                    v109 = (void *)sub_144d9c140(4, v108 << 2);
                    v110 = v43->f0x4_32;
                    if (v110 != 0) {
                        memcpy(v109, ((void *)(v43->f0x8_64)), (uint64_t)v110 << 2);
                    }
                    v111 = v43->f0x8_64;
                    if (v111 != 0) {
                        sub_144d9c130(v111);
                    }
                    v43->f0x8_64 = (uint64_t)v109;
                    v43->f0x0_32 = v36;
                    v107 = v43->f0x4_32;
                    xmm4 = __clobbered_xmm4;
                    v100 = __clobbered_ymm4h;
                }
                if (v107 == (uint32_t)v36) {
                    v43->f0x4_32 = v36;
                    return (v36 & 0xffffffffffffff00) | 1;
                }
                v112 = concat256_128(v100, xmm4);
                v113 = v_eq32x8(v112, v112);
                v114 = (uint64_t)v107 << 2;
                v115 = (v108 << 2) - v114 - 4;
                v116 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v115), zext256_64(v115), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v117 = ((char *)(v109)) + v114;
                v118 = 0;
                for (;;) {
                    v119 = v118 + 8;
                    v120 = v_shuffle64x4(zext256_64(v118), zext256_64(v118), 0, 0, 0, 0);
                    v121 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v117 + 24), (uint128_t)((uint64_t)v117 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v117 + 16), (uint128_t)((uint64_t)v117 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v117 + 8), (uint128_t)((uint64_t)v117 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v117, (uint128_t)((uint64_t)v117 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v122 = xor256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), v113);
                    v123 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v120, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v116)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v120, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v116)));
                    v124 = xor256(v_shuffle64x4(v123, v123, 0, 2, 1, 3), v113);
                    v125 = (((uint128_t)v_truncsats32to16x4(extract128_256(v124, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v124))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v122, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v122)));
                    v126 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v125, v125, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v117,   0,   trunc128_256(v126),   0,   extract128_256(v126, 128));
                    if ((((v115 >> 2) + 8) & 0xfffffffffffffff8) == v119) {
                        v43->f0x4_32 = v36;
                        return (v36 & 0xffffffffffffff00) | 1;
                    }
                    v117 = ((char *)(v117)) + 32;
                    v118 = v119;
                }
            continue_142b19309:
                v127 = (v74 - 1) & v74;
                v74 = v127;
            } while (v74 != 0);
        }
        if (movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0)) != 0) break;
        v69 = v70 + 1;
    }
    return 0;
}

void *sub_142b19ab0(uint32_t a1)
{
    struct s_142b19ab0_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;

    if (*(uint64_u *)&g_1498f80a8 == 0) {
        return NULL;
    }
    v1 = ((struct s_140106fd0_42 *)(*(ptr_u *)&g_1498f80b8));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x38_64;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 528;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (v11 << 5)) != a1) goto continue_142b19b37;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 528 + ((v11 & 0xf) << 5) + 40);
            continue_142b19b37:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

int32_t sub_142b19b80(uint32_t a1, struct s_142b19b80_1 *a2, uint8_t a3)
{
    uint64_t r13;
    uint128_t xmm4;
    struct s_142b19b80_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14, v39, v46, v47, v50, v67, v68, v71, v72, v75, v76, v77,
        v78, v80, v104, v111, v112, v115, v132, v133, v136, v138, v139, v142, v143, v144, v145, v147,
        v172, v175, v179, v180, v181, v183, v200;
    void *v3, *v7, *v49, *v57, *v69, *v73, *v114, *v122, *v135, *v140, *v182, *v190;
    uint128_t v4, v8, v31, v38, v65, v70, v74, v97, v103, v130, v137, v141, v164, v171, v198;
    struct s_142b19b80_33 *v13;
    bool v15, v81, v148;
    uint64_t v16, v17, v20, v21, v23, v24, v25, v33, v34, v35, v37, v40, v43, v44, v45, v48, v51, v54,
        v55, v58, v59, v82, v83, v86, v87, v89, v90, v91, v99, v100, v101, v105, v108, v109, v110, v113,
        v116, v119, v120, v123, v124, v134, v149, v150, v153, v154, v156, v157, v158, v166, v167, v168,
        v170, v173, v176, v177, v178, v184, v187, v188, v191, v192;
    v256_t v18, v19, v22, v26, v27, v28, v29, v30, v32, v52, v53, v56, v60, v61, v62, v63, v64, v66, v84,
        v85, v88, v92, v93, v94, v95, v96, v98, v117, v118, v121, v125, v126, v127, v128, v129, v131,
        v151, v152, v155, v159, v160, v161, v162, v163, v165, v185, v186, v189, v193, v194, v195, v196,
        v197, v199;
    uint8_t v36, v42, v102, v107, v169, v174;
    int8_t v41, v106;
    struct s_142b19b80_34 *v79;
    struct s_142b19b80_35 *v146;
    uint8_t local_c1;
    uint8_t local_c0[8];
    uint8_t local_b8[16];
    uint8_t local_a8[16];

    if (*(uint64_u *)&g_1498f80a8 == 0) {
        return 0;
    }
    v1 = ((struct s_142b15b80_32 *)(*(ptr_u *)&g_1498f80b8));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x20_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x28_64;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = a1 >> 7;
        for (;;) {
            v6 = v5 & (v2 - 1);
            v7 = ((char *)(v3)) + (uint64_t)v6 * 528;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v7)) + 16 + (v11 << 5)) != a1) goto continue_142b19c3d;
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) goto break_b16;
                    v13 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 528 + ((v11 & 0xf) << 5) + 32)));
                    if (v13 == NULL) {
                        return 0;
                    }
                    v14 = v13->f0x1c_32;
                    local_c1 = a3;
                    v15 = v14 == 0;
                    if (v15) {
                        v16 = 0;
                        v17 = 0;
                    } else {
                        v16 = sub_144d9c140(4, (uint64_t)v14 << 2);
                        v18 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v19 = v_eq32x8(v18, v18);
                        v20 = (uint64_t)v14 + 0x3fffffffffffffff;
                        v21 = v20 & 0x3fffffffffffffff;
                        v22 = or256(v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v23 = 0;
                        v24 = 0;
                        do {
                            v25 = v16 + v23;
                            v26 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
                            v27 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v25 + 24), (uint128_t)(v25 + 28), 0, 2), v_shuffle64x2((uint128_t)(v25 + 16), (uint128_t)(v25 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v25 + 8), (uint128_t)(v25 + 12), 0, 2), v_shuffle64x2((uint128_t)v25, (uint128_t)(v25 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v19);
                            v29 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
                            v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v19);
                            v31 = (((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28)));
                            v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v24,   v16,   0,   trunc128_256(v32),   0,   extract128_256(v32, 128));
                            v24 = v24 + 8;
                            v23 = v23 + 32;
                        } while (v21 - ((uint32_t)v20 & 7) + 8 != v24);
                        v17 = v14;
                        xmm4 = trunc128_256(v19);
                    }
                    a2->f0x4_32 = 0;
                    v33 = a2->f0x8_64;
                    if (v33 != 0) {
                        sub_144d9c130(v33);
                        xmm4 = __clobbered_xmm4;
                    }
                    a2->f0x0_32 = v14;
                    a2->f0x4_32 = v14;
                    a2->f0x8_64 = v16;
                    v34 = sub_140a31520(0xb7bfecb7);
                    if (v15) {
                        return 0;
                    }
                    v35 = 0;
                    v36 = v14;
                    v37 = 0;
                    v38 = 0;
                    do {
                        v39 = *(uint32_u *)(v13->f0x20_64 + v35);
                        if (v39 == 0) goto continue_b64;
                        v40 = ((uint64_t)(sub_142b14cf0(v39)));
                        if (v40 == 0) goto continue_b64;
                        v41 = *(uint8_t *)v40;
                        if ((uint8_t)v34 == 0) {
                            if ((v41 & 2) != 0) goto continue_b64;
                        } else if ((v41 & 1) != 0) goto continue_b64;
                        if (v41 < 0) {
                            v42 = v41;
                        } else {
                            if ((uint8_t)sub_142f68cb0(v39) != 0) goto L_b62;
                            v42 = *(uint8_t *)v40;
                            v36 = v40;
                            xmm4 = __clobbered_xmm4;
                            v38 = __clobbered_ymm4h;
                        }
                        if ((v42 & 0x40) != 0) goto continue_b64;
                        if (sub_142b15ab0(v39) == 0) {
                            *(uint128_t *)local_a8 = 0;
                            if ((uint8_t)sub_142b19000(v39, ((struct s_140003fc0_0 *)(local_a8)))   != 0) {
                                v36 = 0;
                            } else {
                                *(uint128_t *)local_b8 = 0;
                                v43 = sub_142b19010(v39, ((struct s_140070be0_0 *)(local_b8)));
                                v44 = *(uint64_u *)&local_b8[8];
                                if (v44 != 0) {
                                    sub_144d9c130(v44);
                                }
                                if ((uint8_t)v43 == 0) {
                                    v36 = 1;
                                } else {
                                    v36 = 0;
                                }
                            }
                            v45 = *(uint64_u *)&local_a8[8];
                            if (v45 != 0) {
                                sub_144d9c130(v45);
                            }
                            if ((v36 | local_c1) == 0) {
                                *(uint32_u *)(a2->f0x8_64 + ((uint64_t)(uint32_t)v37 << 2)) = *(uint32_u *)(v13->f0x20_64 + v35);
                                v37 = (uint32_t)v37 + 1;
                                xmm4 = __clobbered_xmm4;
                                v38 = __clobbered_ymm4h;
                                goto continue_b64;
                            }
                            if (v36 != 0) {
                                xmm4 = __clobbered_xmm4;
                                v38 = __clobbered_ymm4h;
                                goto continue_b64;
                            }
                            return (v37 & 0xffffffffffffff00) | 1;
                        }
                        v40 = v36;
                    L_b62:
                        if (local_c1 != 0) {
                            return (v37 & 0xffffffffffffff00) | 1;
                        }
                        *(uint32_u *)(a2->f0x8_64 + ((uint64_t)(uint32_t)v37 << 2)) = *(uint32_u *)(v13->f0x20_64 + v35);
                        v36 = v40;
                        v37 = (uint32_t)v37 + 1;
                        xmm4 = __clobbered_xmm4;
                        v38 = __clobbered_ymm4h;
                    continue_b64:
                        v35 = v35 + 40;
                    } while ((v17 << 3) + (v17 << 5) != v35);
                    if ((uint32_t)v37 == 0) {
                        return 0;
                    }
                    v46 = a2->f0x4_32;
                    if (v46 >= (uint32_t)v37) {
                        a2->f0x4_32 = v37;
                        return (v37 & 0xffffffffffffff00) | 1;
                    }
                    if (a2->f0x0_32 >= (uint32_t)v37) {
                        v47 = v46;
                        v48 = (uint32_t)v37;
                        v49 = (void *)a2->f0x8_64;
                    } else {
                        v48 = (uint32_t)v37;
                        v49 = (void *)sub_144d9c140(4, v48 << 2);
                        v50 = a2->f0x4_32;
                        if (v50 != 0) {
                            memcpy(v49, ((void *)(a2->f0x8_64)), (uint64_t)v50 << 2);
                        }
                        v51 = a2->f0x8_64;
                        if (v51 != 0) {
                            sub_144d9c130(v51);
                        }
                        a2->f0x8_64 = (uint64_t)v49;
                        a2->f0x0_32 = v37;
                        v47 = a2->f0x4_32;
                        xmm4 = __clobbered_xmm4;
                        v38 = __clobbered_ymm4h;
                    }
                    if (v47 == (uint32_t)v37) {
                        a2->f0x4_32 = v37;
                        return (v37 & 0xffffffffffffff00) | 1;
                    }
                    v52 = concat256_128(v38, xmm4);
                    v53 = v_eq32x8(v52, v52);
                    v54 = (uint64_t)v47 << 2;
                    v55 = (v48 << 2) - v54 - 4;
                    v56 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v55), zext256_64(v55), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v57 = ((char *)(v49)) + v54;
                    v58 = 0;
                    do {
                        v59 = v58 + 8;
                        v60 = v_shuffle64x4(zext256_64(v58), zext256_64(v58), 0, 0, 0, 0);
                        v61 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v57 + 24), (uint128_t)((uint64_t)v57 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v57 + 16), (uint128_t)((uint64_t)v57 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v57 + 8), (uint128_t)((uint64_t)v57 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v57, (uint128_t)((uint64_t)v57 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v62 = xor256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), v53);
                        v63 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v60, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v56)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v60, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v56)));
                        v64 = xor256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), v53);
                        v65 = (((uint128_t)v_truncsats32to16x4(extract128_256(v64, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v64))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v62, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v62)));
                        v66 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v65, v65, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v57,   0,   trunc128_256(v66),   0,   extract128_256(v66, 128));
                        v57 = ((char *)(v57)) + 32;
                        v58 = v59;
                    } while ((((v55 >> 2) + 8) & 0xfffffffffffffff8) != v58);
                    a2->f0x4_32 = v37;
                    return (v37 & 0xffffffffffffff00) | 1;
                continue_142b19c3d:
                    v67 = (v10 - 1) & v10;
                    v10 = v67;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b16:
    v68 = v1->f0x30_32;
    if (v68 != 0) {
        v69 = (void *)v1->f0x38_64;
        v70 = (uint8_t)a1 & 0x7f;
        v71 = a1 >> 7;
        for (;;) {
            v72 = v71 & (v68 - 1);
            v73 = ((char *)(v69)) + (uint64_t)v72 * 528;
            v74 = *(uint128_t *)v73;
            v75 = movemask8x16(v_eq8x16(v74, v_shuffle8x16(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v75 != 0) {
                v76 = (uint16_t)v75;
                do {
                    v77 = ctz32(v76);
                    if (*(uint32_u *)(((char *)(v73)) + 16 + (v77 << 5)) != a1) goto continue_142b19e6b;
                    v78 = (v72 << 4) | v77;
                    if (v78 == -1) goto break_b30;
                    v79 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v69)) + (uint64_t)(v78 >> 4) * 528 + ((v77 & 0xf) << 5) + 32)));
                    if (v79 == NULL) {
                        return 0;
                    }
                    v80 = v79->f0xc_32;
                    local_c1 = a3;
                    v81 = v80 == 0;
                    if (v81) {
                        v82 = 0;
                        v83 = 0;
                    } else {
                        v82 = sub_144d9c140(4, (uint64_t)v80 << 2);
                        v84 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v85 = v_eq32x8(v84, v84);
                        v86 = (uint64_t)v80 + 0x3fffffffffffffff;
                        v87 = v86 & 0x3fffffffffffffff;
                        v88 = or256(v_shuffle64x4(zext256_64(v87), zext256_64(v87), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v89 = 0;
                        v90 = 0;
                        do {
                            v91 = v82 + v89;
                            v92 = v_shuffle64x4(zext256_64(v90), zext256_64(v90), 0, 0, 0, 0);
                            v93 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v91 + 24), (uint128_t)(v91 + 28), 0, 2), v_shuffle64x2((uint128_t)(v91 + 16), (uint128_t)(v91 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v91 + 8), (uint128_t)(v91 + 12), 0, 2), v_shuffle64x2((uint128_t)v91, (uint128_t)(v91 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v94 = xor256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), v85);
                            v95 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v92, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v88)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v92, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v88)));
                            v96 = xor256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), v85);
                            v97 = (((uint128_t)v_truncsats32to16x4(extract128_256(v96, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v96))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v94, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v94)));
                            v98 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v97, v97, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v90,   v82,   0,   trunc128_256(v98),   0,   extract128_256(v98, 128));
                            v90 = v90 + 8;
                            v89 = v89 + 32;
                        } while (v87 - ((uint32_t)v86 & 7) + 8 != v90);
                        v83 = v80;
                        xmm4 = trunc128_256(v85);
                    }
                    a2->f0x4_32 = 0;
                    v99 = a2->f0x8_64;
                    if (v99 != 0) {
                        sub_144d9c130(v99);
                        xmm4 = __clobbered_xmm4;
                    }
                    a2->f0x0_32 = v80;
                    a2->f0x4_32 = v80;
                    a2->f0x8_64 = v82;
                    v100 = sub_140a31520(0xb7bfecb7);
                    if (v81) {
                        return 0;
                    }
                    v101 = 0;
                    v102 = v80;
                    v37 = 0;
                    v103 = 0;
                    do {
                        v104 = *(uint32_u *)(v79->f0x10_64 + v101);
                        if (v104 == 0) goto continue_b99;
                        v105 = ((uint64_t)(sub_142b14cf0(v104)));
                        if (v105 == 0) goto continue_b99;
                        v106 = *(uint8_t *)v105;
                        if ((uint8_t)v100 == 0) {
                            if ((v106 & 2) != 0) goto continue_b99;
                        } else if ((v106 & 1) != 0) goto continue_b99;
                        if (v106 < 0) {
                            v107 = v106;
                        } else {
                            if ((uint8_t)sub_142f68cb0(v104) != 0) goto L_b97;
                            v107 = *(uint8_t *)v105;
                            v102 = v105;
                            xmm4 = __clobbered_xmm4;
                            v103 = __clobbered_ymm4h;
                        }
                        if ((v107 & 0x40) != 0) goto continue_b99;
                        if (sub_142b15ab0(v104) == 0) {
                            *(uint128_t *)local_a8 = 0;
                            if ((uint8_t)sub_142b19000(v104, ((struct s_140003fc0_0 *)(local_a8)))   != 0) {
                                v102 = 0;
                            } else {
                                *(uint128_t *)local_b8 = 0;
                                v108 = sub_142b19010(v104, ((struct s_140070be0_0 *)(local_b8)));
                                v109 = *(uint64_u *)&local_b8[8];
                                if (v109 != 0) {
                                    sub_144d9c130(v109);
                                }
                                if ((uint8_t)v108 == 0) {
                                    v102 = 1;
                                } else {
                                    v102 = 0;
                                }
                            }
                            v110 = *(uint64_u *)&local_a8[8];
                            if (v110 != 0) {
                                sub_144d9c130(v110);
                            }
                            if ((v102 | local_c1) == 0) {
                                *(uint32_u *)(a2->f0x8_64 + ((uint64_t)(uint32_t)v37 << 2)) = *(uint32_u *)(v79->f0x10_64 + v101);
                                v37 = (uint32_t)v37 + 1;
                                xmm4 = __clobbered_xmm4;
                                v103 = __clobbered_ymm4h;
                                goto continue_b99;
                            }
                            if (v102 != 0) {
                                xmm4 = __clobbered_xmm4;
                                v103 = __clobbered_ymm4h;
                                goto continue_b99;
                            }
                            return (v37 & 0xffffffffffffff00) | 1;
                        }
                        v105 = v102;
                    L_b97:
                        if (local_c1 != 0) {
                            return (v37 & 0xffffffffffffff00) | 1;
                        }
                        *(uint32_u *)(a2->f0x8_64 + ((uint64_t)(uint32_t)v37 << 2)) = *(uint32_u *)(v79->f0x10_64 + v101);
                        v102 = v105;
                        v37 = (uint32_t)v37 + 1;
                        xmm4 = __clobbered_xmm4;
                        v103 = __clobbered_ymm4h;
                    continue_b99:
                        v101 = v101 + 40;
                    } while ((v83 << 3) + (v83 << 5) != v101);
                    if ((uint32_t)v37 == 0) {
                        return 0;
                    }
                    v111 = a2->f0x4_32;
                    if (v111 >= (uint32_t)v37) {
                        a2->f0x4_32 = v37;
                        return (v37 & 0xffffffffffffff00) | 1;
                    }
                    if (a2->f0x0_32 >= (uint32_t)v37) {
                        v112 = v111;
                        v113 = (uint32_t)v37;
                        v114 = (void *)a2->f0x8_64;
                    } else {
                        v113 = (uint32_t)v37;
                        v114 = (void *)sub_144d9c140(4, v113 << 2);
                        v115 = a2->f0x4_32;
                        if (v115 != 0) {
                            memcpy(v114, ((void *)(a2->f0x8_64)), (uint64_t)v115 << 2);
                        }
                        v116 = a2->f0x8_64;
                        if (v116 != 0) {
                            sub_144d9c130(v116);
                        }
                        a2->f0x8_64 = (uint64_t)v114;
                        a2->f0x0_32 = v37;
                        v112 = a2->f0x4_32;
                        xmm4 = __clobbered_xmm4;
                        v103 = __clobbered_ymm4h;
                    }
                    if (v112 == (uint32_t)v37) {
                        a2->f0x4_32 = v37;
                        return (v37 & 0xffffffffffffff00) | 1;
                    }
                    v117 = concat256_128(v103, xmm4);
                    v118 = v_eq32x8(v117, v117);
                    v119 = (uint64_t)v112 << 2;
                    v120 = (v113 << 2) - v119 - 4;
                    v121 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v120), zext256_64(v120), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v122 = ((char *)(v114)) + v119;
                    v123 = 0;
                    for (;;) {
                        v124 = v123 + 8;
                        v125 = v_shuffle64x4(zext256_64(v123), zext256_64(v123), 0, 0, 0, 0);
                        v126 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v122 + 24), (uint128_t)((uint64_t)v122 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v122 + 16), (uint128_t)((uint64_t)v122 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v122 + 8), (uint128_t)((uint64_t)v122 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v122, (uint128_t)((uint64_t)v122 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v127 = xor256(v_shuffle64x4(v126, v126, 0, 2, 1, 3), v118);
                        v128 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v125, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v121)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v125, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v121)));
                        v129 = xor256(v_shuffle64x4(v128, v128, 0, 2, 1, 3), v118);
                        v130 = (((uint128_t)v_truncsats32to16x4(extract128_256(v129, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v129))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v127, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v127)));
                        v131 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v130, v130, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v122,   0,   trunc128_256(v131),   0,   extract128_256(v131, 128));
                        if ((((v120 >> 2) + 8) & 0xfffffffffffffff8) == v124) {
                            a2->f0x4_32 = v37;
                            return (v37 & 0xffffffffffffff00) | 1;
                        }
                        v122 = ((char *)(v122)) + 32;
                        v123 = v124;
                    }
                continue_142b19e6b:
                    v132 = (v76 - 1) & v76;
                    v76 = v132;
                } while (v76 != 0);
            }
            if (movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0)) != 0) break;
            v71 = v72 + 1;
        }
    }
break_b30:
    v133 = v1->f0x40_32;
    if (v133 == 0) {
        v134 = 0;
        return (v134 & 0xffffffffffffff00) | ((uint8_t)v134 & (uint8_t)r13);
    }
    v135 = (void *)v1->f0x48_64;
    v136 = v133 - 1;
    v137 = (uint8_t)a1 & 0x7f;
    v138 = a1 >> 7;
    for (;;) {
        v139 = v138 & v136;
        v140 = ((char *)(v135)) + (uint64_t)v139 * 784;
        v141 = *(uint128_t *)v140;
        v142 = movemask8x16(v_eq8x16(v141, v_shuffle8x16(v137, v137, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v142 != 0) {
            v143 = (uint16_t)v142;
            do {
                v144 = ctz32(v143);
                if (*(uint32_u *)(((char *)(v140)) + 16 + v144 * 48) != a1) goto continue_142b1a094;
                v145 = (v139 << 4) | v144;
                if (v145 == -1) {
                    v134 = 0;
                    return (v134 & 0xffffffffffffff00) | ((uint8_t)v134 & (uint8_t)r13);
                }
                v134 = ((uint64_t)v136 & 0xffffffffffffff00) | 1;
                v146 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v135)) + (uint64_t)(v145 >> 4) * 784 + (v144 & 0xf) * 48 + 48)));
                if (v146 == NULL) {
                    r13 = 0;
                    return (v134 & 0xffffffffffffff00) | ((uint8_t)v134 & (uint8_t)r13);
                }
                v147 = v146->f0xc_32;
                local_c1 = a3;
                v148 = v147 == 0;
                if (v148) {
                    v149 = 0;
                    v150 = 0;
                } else {
                    *(ptr_u *)local_c0 = a2;
                    v149 = sub_144d9c140(4, (uint64_t)v147 << 2);
                    v151 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v152 = v_eq32x8(v151, v151);
                    v153 = (uint64_t)v147 + 0x3fffffffffffffff;
                    v154 = v153 & 0x3fffffffffffffff;
                    v155 = or256(v_shuffle64x4(zext256_64(v154), zext256_64(v154), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v156 = 0;
                    v157 = 0;
                    do {
                        v158 = v149 + v156;
                        v159 = v_shuffle64x4(zext256_64(v157), zext256_64(v157), 0, 0, 0, 0);
                        v160 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v158 + 24), (uint128_t)(v158 + 28), 0, 2), v_shuffle64x2((uint128_t)(v158 + 16), (uint128_t)(v158 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v158 + 8), (uint128_t)(v158 + 12), 0, 2), v_shuffle64x2((uint128_t)v158, (uint128_t)(v158 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v161 = xor256(v_shuffle64x4(v160, v160, 0, 2, 1, 3), v152);
                        v162 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v159, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v155)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v159, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v155)));
                        v163 = xor256(v_shuffle64x4(v162, v162, 0, 2, 1, 3), v152);
                        v164 = (((uint128_t)v_truncsats32to16x4(extract128_256(v163, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v163))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v161, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v161)));
                        v165 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v164, v164, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v157,   v149,   0,   trunc128_256(v165),   0,   extract128_256(v165, 128));
                        v157 = v157 + 8;
                        v156 = v156 + 32;
                    } while (v154 - ((uint32_t)v153 & 7) + 8 != v157);
                    a2 = ((struct s_140003fc0_0 *)(*(ptr_u *)local_c0));
                    v150 = v147;
                    xmm4 = trunc128_256(v152);
                }
                a2->f0x4_32 = 0;
                v166 = a2->f0x8_64;
                if (v166 != 0) {
                    sub_144d9c130(v166);
                    xmm4 = __clobbered_xmm4;
                }
                a2->f0x0_32 = v147;
                a2->f0x4_32 = v147;
                a2->f0x8_64 = v149;
                v167 = sub_140a31520(0xb7bfecb7);
                if (v148) {
                    r13 = 0;
                    return (v134 & 0xffffffffffffff00) | ((uint8_t)v134 & (uint8_t)r13);
                }
                *(uint8_t *)local_c0 = v167;
                v168 = 0;
                v169 = v167;
                v170 = 0;
                v171 = 0;
                for (;;) {
                    v172 = *(uint32_u *)(v146->f0x10_64 + v168);
                    if (v172 == 0) goto continue_b144;
                    v173 = ((uint64_t)(sub_142b14cf0(v172)));
                    if (v173 == 0) goto continue_b144;
                    v174 = *(uint8_t *)v173;
                    if (v169 == 0) {
                        if ((v174 & 2) != 0) goto continue_b144;
                    } else if ((v174 & 1) != 0) goto continue_b144;
                    if (sub_142b15ab0(v172) == 0) {
                        *(uint128_t *)local_a8 = 0;
                        if ((uint8_t)sub_142b19000(v172, ((struct s_140003fc0_0 *)(local_a8)))   != 0) {
                            v169 = 0;
                            v175 = 0;
                        } else {
                            *(uint128_t *)local_b8 = 0;
                            v176 = sub_142b19010(v172, ((struct s_140070be0_0 *)(local_b8)));
                            v177 = *(uint64_u *)&local_b8[8];
                            if (v177 != 0) {
                                sub_144d9c130(v177);
                            }
                            if ((uint8_t)v176 == 0) {
                                v169 = 1;
                                v175 = 14;
                            } else {
                                v169 = 0;
                                v175 = 0;
                            }
                        }
                        v178 = *(uint64_u *)&local_a8[8];
                        if (v178 != 0) {
                            sub_144d9c130(v178);
                        }
                        if ((v169 | local_c1) != 0) {
                            v179 = v169 == 0 ? 1 : v175;
                            if (v179 == 14) {
                                v169 = *(uint8_t *)local_c0;
                                xmm4 = __clobbered_xmm4;
                                v171 = __clobbered_ymm4h;
                                goto continue_b144;
                            }
                            v134 = ((uint64_t)v136 & 0xffffffffffffff00) | (uint8_t)(v179 != 0);
                            break;
                        }
                    } else if (local_c1 != 0) {
                        v134 = (v134 & 0xffffffffffffff00) | 1;
                        r13 = (v170 & 0xffffffffffffff00) | 1;
                        return (v134 & 0xffffffffffffff00) | ((uint8_t)v134 & (uint8_t)r13);
                    }
                    v169 = *(uint8_t *)local_c0;
                    *(uint32_u *)(a2->f0x8_64 + ((uint64_t)(uint32_t)v170 << 2)) = *(uint32_u *)(v146->f0x10_64 + v168);
                    v170 = (uint32_t)v170 + 1;
                    xmm4 = __clobbered_xmm4;
                    v171 = __clobbered_ymm4h;
                continue_b144:
                    v168 = v168 + 40;
                    if ((v150 << 3) + (v150 << 5) == v168) {
                        if ((uint32_t)v170 == 0) {
                            r13 = 0;
                            return (v134 & 0xffffffffffffff00) | ((uint8_t)v134 & (uint8_t)r13);
                        }
                        v180 = a2->f0x4_32;
                        if (v180 >= (uint32_t)v170) {
                            a2->f0x4_32 = v170;
                            v134 = (v134 & 0xffffffffffffff00) | 1;
                            r13 = (v170 & 0xffffffffffffff00) | 1;
                            return (v134 & 0xffffffffffffff00) | ((uint8_t)v134 & (uint8_t)r13);
                        }
                        if (a2->f0x0_32 >= (uint32_t)v170) {
                            v181 = v180;
                            v134 = (uint32_t)v170;
                            v182 = (void *)a2->f0x8_64;
                        } else {
                            v134 = (uint32_t)v170;
                            v182 = (void *)sub_144d9c140(4, v134 << 2);
                            v183 = a2->f0x4_32;
                            if (v183 != 0) {
                                memcpy(v182, ((void *)(a2->f0x8_64)), (uint64_t)v183 << 2);
                            }
                            v184 = a2->f0x8_64;
                            if (v184 != 0) {
                                sub_144d9c130(v184);
                            }
                            a2->f0x8_64 = (uint64_t)v182;
                            a2->f0x0_32 = v170;
                            v181 = a2->f0x4_32;
                            xmm4 = __clobbered_xmm4;
                            v171 = __clobbered_ymm4h;
                        }
                        if (v181 != (uint32_t)v170) {
                            v185 = concat256_128(v171, xmm4);
                            v186 = v_eq32x8(v185, v185);
                            v187 = (uint64_t)v181 << 2;
                            v188 = (v134 << 2) - v187 - 4;
                            v134 = ((v188 >> 2) + 8) & 0xfffffffffffffff8;
                            v189 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v188), zext256_64(v188), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v190 = ((char *)(v182)) + v187;
                            v191 = 0;
                            do {
                                v192 = v191 + 8;
                                v193 = v_shuffle64x4(zext256_64(v191), zext256_64(v191), 0, 0, 0, 0);
                                v194 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v190 + 24), (uint128_t)((uint64_t)v190 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v190 + 16), (uint128_t)((uint64_t)v190 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v190 + 8), (uint128_t)((uint64_t)v190 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v190, (uint128_t)((uint64_t)v190 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                v195 = xor256(v_shuffle64x4(v194, v194, 0, 2, 1, 3), v186);
                                v196 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v193, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v189)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v193, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v189)));
                                v197 = xor256(v_shuffle64x4(v196, v196, 0, 2, 1, 3), v186);
                                v198 = (((uint128_t)v_truncsats32to16x4(extract128_256(v197, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v197))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v195, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v195)));
                                v199 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v198, v198, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v190,   0,   trunc128_256(v199),   0,   extract128_256(v199, 128));
                                v190 = ((char *)(v190)) + 32;
                                v191 = v192;
                            } while (v134 != v191);
                        }
                        a2->f0x4_32 = v170;
                        v134 = (v134 & 0xffffffffffffff00) | 1;
                        r13 = (v170 & 0xffffffffffffff00) | 1;
                        return (v134 & 0xffffffffffffff00) | ((uint8_t)v134 & (uint8_t)r13);
                    }
                }
                r13 = (v170 & 0xffffffffffffff00) | 1;
                return (v134 & 0xffffffffffffff00) | ((uint8_t)v134 & (uint8_t)r13);
            continue_142b1a094:
                v200 = (v143 - 1) & v143;
                v143 = v200;
            } while (v143 != 0);
        }
        if (movemask8x16(v_select8x16(v141, v_neg8x16(v141), v141) & v_ne8x16(v141, 0)) != 0) break;
        v138 = v139 + 1;
    }
    v134 = 0;
    return (v134 & 0xffffffffffffff00) | ((uint8_t)v134 & (uint8_t)r13);
}

void sub_142b1ac10(void *a1)
{
    uint32_t v1, v2, v8, v11, v12, v15, v16, v17, v19, v21, v23, v24, v25, v27, v28, v31, v32, v35, v36,
        v37, v38, v40, v45, v46, v49, v51, v52, v55, v56, v57, v58, v59, v63, v65, v68, v69, v72, v73,
        v74, v75, v81, v82, v84, v86, v87;
    int32_t v3;
    void *v4, *v5, *v6, *v9, *v13, *v20, *v22, *v29, *v33, *v41, *v43, *v47, *v48, *v53, *v66, *v70, *v76,
        *v79, *v83, *v88;
    struct s_142b1ac10_32 *v7;
    uint128_t v10, v14, v30, v34, v50, v54, v67, v71;
    uint64_t v18, v39, v42, v62, v77, v78, v80, v85;
    struct s_142b1ac10_35 *v26;
    struct s_142b1ac10_33 *v44;
    bool v60, v61;
    struct s_142b1ac10_34 *v64;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_1498f8054;
    v3 = v2 - 1;
    if (v3 >= 1) {
        v4 = *(ptr_u *)&g_1498f8058;
        if (v1 == *(uint32_u *)(((char *)(v4)) + ((uint64_t)(v2 - 2) << 2))) {
            v5 = ((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 2);
            v6 = ((char *)(v5)) + 4;
            memmove(v5, v6, ((uint64_t)(((char *)(v4)) + ((uint64_t)v2 << 2) - (uint64_t)v6)));
            *(uint32_u *)&g_1498f8054 = *(uint32_u *)&g_1498f8054 - 1;
            sub_142b181a0();
            sub_142b18100(); return;
        }
    }
    v7 = ((struct s_14049e000_0 *)(*(ptr_u *)&g_1498f80a8));
    v8 = v7->f0x68_32;
    if (v8 != 0) {
        v9 = (void *)v7->f0x70_64;
        v10 = (uint8_t)v1 & 0x7f;
        v11 = v1 >> 7;
        for (;;) {
            v12 = v11 & (v8 - 1);
            v13 = ((char *)(v9)) + (uint64_t)v12 * 784;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + 16 + v17 * 48) != v1) goto continue_142b1ace6;
                    if ((v17 | (v12 << 4)) == -1) goto break_b16;
                    if (v3 < 0) {
                        v18 = v2;
                        v19 = 0;
                    } else {
                        v19 = *(uint32_u *)*(uint64_u *)&g_1498f8058;
                        *(uint32_u *)&g_1498f8054 = 0;
                        v18 = 0;
                    }
                    if ((uint32_t)v18 != *(uint32_u *)&g_1498f8050) {
                        v20 = *(ptr_u *)&g_1498f8058;
                    } else {
                        v21 = ((uint32_t)v18 > 1 ? (uint32_t)v18 >> 1 : 1) + (uint32_t)v18;
                        if (v21 < 11) {
                            v20 = (void *)&g_1498f8060;
                        } else {
                            v20 = (void *)sub_144d9c140(4, (uint64_t)v21 << 2);
                            v18 = *(uint32_u *)&g_1498f8054;
                        }
                        v22 = *(ptr_u *)&g_1498f8058;
                        if ((uint32_t)v18 != 0) {
                            memcpy(v20, v22, (uint64_t)(uint32_t)v18 << 2);
                            v22 = *(ptr_u *)&g_1498f8058;
                        }
                        if (((v22 == NULL) | ((void *)v22 == &g_1498f8060)) == 0) {
                            sub_144d9c130(((uint64_t)(v22)));
                        }
                        *(ptr_u *)&g_1498f8058 = v20;
                        *(uint32_u *)&g_1498f8050 = v21;
                        v18 = *(uint32_u *)&g_1498f8054;
                    }
                    *(uint32_u *)&g_1498f8054 = v18 + 1;
                    v23 = *(uint32_u *)a1;
                    *(uint32_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v18 << 2)) = v23;
                    if (v19 != v23) {
                        sub_140004b40(((struct s_140004b40_0 *)(&g_149e25350)));
                        *(uint32_u *)&g_149e254a0 = v19;
                        *(uint32_u *)&g_149e2549c = *(uint32_u *)a1;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e25350)));
                    }
                    sub_142b181a0();
                    sub_142b18100();
                    if (*(uint8_t *)&g_1498f8088 != 1 || *(uint32_u *)&g_1498f8054 == 0 || (*(uint8_t *)&g_1498f8089 & 1) == 0) {
                        return;
                    }
                    v24 = *(uint32_u *)&g_1498f8098;
                    if (v24 != 0) {
                        v25 = *(uint32_u *)a1;
                        v26 = ((struct s_142b1ac10_35 *)(*(ptr_u *)(*(uint64_u *)&g_1498f8090 + ((uint64_t)(v25 % v24) << 3))));
                        for (; v26 != NULL; v26 = ((struct s_142b1ac10_35 *)(v26->f0x8_64))) {
                            if (v25 == v26->f0x0_32) {
                                return;
                            }
                        }
                    }
                    *(uint8_t *)(((char *)(sub_1400fb5b0(((struct s_1400fb5b0_0 *)(&g_1498f8090)), a1))) + 4) = 1;
                    *(uint32_u *)&g_1498f808c = *(uint32_u *)a1;
                    return;
                continue_142b1ace6:
                    v27 = (v16 - 1) & v16;
                    v16 = v27;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b16:
    v28 = *(uint32_u *)&g_1498f8130;
    if (v28 != 0) {
        v29 = *(ptr_u *)&g_1498f8138;
        v30 = (uint8_t)v1 & 0x7f;
        v31 = v1 >> 7;
        for (;;) {
            v32 = v31 & (v28 - 1);
            v33 = ((char *)(v29)) + (uint64_t)v32 * 400;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v35 != 0) {
                v36 = (uint16_t)v35;
                do {
                    v37 = ctz32(v36);
                    if (*(uint32_u *)(((char *)(v33)) + 16 + (uint64_t)v37 * 24) != v1) goto continue_142b1ad94;
                    v38 = (v32 << 4) | v37;
                    if (v38 == -1) goto break_b34;
                    v39 = (uint64_t)v29 + (uint64_t)(v38 >> 4) * 400 + (uint64_t)(v37 & 0xf) * 24;
                    v40 = *(uint32_u *)(v39 + 28);
                    if (v40 == 0) {
                        v41 = *(ptr_u *)&g_1498f8058;
                        v42 = (uint32_t)v3;
                    } else {
                        v43 = *(ptr_u *)(v39 + 32);
                        v44 = ((struct s_140106fd0_42 *)(*(ptr_u *)&g_1498f80b8));
                        v41 = *(ptr_u *)&g_1498f8058;
                        v45 = v44->f0x30_32;
                        local_50 = (uint64_t)v41;
                        local_48 = (uint32_t)v3;
                        v46 = *(uint32_u *)(((char *)(v41)) + ((uint64_t)(uint32_t)v3 << 2));
                        if (v45 != 0) {
                            v47 = (void *)v44->f0x38_64;
                            v48 = v43;
                            do {
                                v49 = *(uint32_u *)v48;
                                v50 = (uint8_t)v49 & 0x7f;
                                v51 = v49 >> 7;
                                for (;;) {
                                    v52 = v51 & (v45 - 1);
                                    v53 = ((char *)(v47)) + (uint64_t)v52 * 528;
                                    v54 = *(uint128_t *)v53;
                                    v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v55 != 0) {
                                        v56 = (uint16_t)v55;
                                        do {
                                            v57 = ctz32(v56);
                                            if (*(uint32_u *)(((char *)(v53)) + 16 + (v57 << 5)) == v49) {
                                                v58 = v57 | (v52 << 4);
                                                goto break_b64;
                                            }
                                            v59 = (v56 - 1) & v56;
                                            v56 = v59;
                                        } while (v56 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) {
                                        v58 = 0xffffffff;
                                        break;
                                    }
                                    v51 = v52 + 1;
                                }
                            break_b64:
                                v60 = v58 == -1;
                                v61 = *(uint32_u *)(v60 ? (uint64_t)v48 : (v60 ? 0 : (v60 ? 0 : ((v58 & 0xf) << 5) + ((uint64_t)(v58 >> 4) * 528 + (uint64_t)v47) + 16) + 8) + 4) == v46;
                                if (v61) goto L_b31;
                                v48 = ((char *)(v48)) + 4;
                            } while ((uint64_t)v48 != (uint64_t)v43 + ((uint64_t)v40 << 2));
                        } else {
                            if (*(uint32_u *)v43 == v46) goto L_b31;
                            v62 = 4;
                            while ((uint64_t)v40 << 2 != v62) {
                                if (*(uint32_u *)(((char *)(v43)) + v62) == v46) goto L_b31;
                                v62 = v62 + 4;
                            }
                        }
                        v42 = (uint32_t)v3;
                    }
                    *(uint32_u *)(((char *)(v41)) + (v42 << 2)) = v1;
                    sub_142b181a0();
                    sub_142b18100(); return;
                continue_142b1ad94:
                    v63 = (v36 - 1) & v36;
                    v36 = v63;
                } while (v36 != 0);
            }
            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
            v31 = v32 + 1;
        }
    }
break_b34:
    v64 = ((struct s_1402276f0_1 *)(*(ptr_u *)&g_1498f80b8));
    v65 = v64->f0x40_32;
    if (v65 == 0) {
        return;
    }
    v66 = (void *)v64->f0x48_64;
    v67 = (uint8_t)v1 & 0x7f;
    v68 = v1 >> 7;
    for (;;) {
        v69 = v68 & (v65 - 1);
        v70 = ((char *)(v66)) + (uint64_t)v69 * 784;
        v71 = *(uint128_t *)v70;
        v72 = movemask8x16(v_eq8x16(v71, v_shuffle8x16(v67, v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v72 != 0) {
            v73 = (uint16_t)v72;
            do {
                v74 = ctz32(v73);
                if (*(uint32_u *)(((char *)(v70)) + 16 + v74 * 48) != v1) goto continue_142b1aef7;
                v75 = (v69 << 4) | v74;
                if (v75 == -1) {
                    return;
                }
                v76 = *(ptr_u *)&g_1498f8058;
                v77 = (v74 & 0xf) * 48 + ((uint64_t)v66 + (uint64_t)(v75 >> 4) * 784);
                v78 = ((uint64_t)(sub_142b0de80(*(uint32_u *)(v77 + 32), ((void *)(*(uint64_u *)(v77 + 40))), *(uint32_u *)v76)));
                if (v78 == 0) {
                    return;
                }
                v79 = ((char *)(v76)) + ((uint64_t)(uint32_t)v3 << 2);
                if (*(uint32_u *)v79 != *(uint32_u *)v78) {
                    *(uint32_u *)v79 = v1;
                    sub_142b181a0();
                    sub_142b18100(); return;
                }
                if (v2 != *(uint32_u *)&g_1498f8050) {
                    v80 = v2;
                } else {
                    v81 = (v2 > 1 ? v2 >> 1 : 1) + v2;
                    if (v81 < 11) {
                        v82 = v2;
                        v83 = (void *)&g_1498f8060;
                    } else {
                        v83 = (void *)sub_144d9c140(4, (uint64_t)v81 << 2);
                        v82 = *(uint32_u *)&g_1498f8054;
                        v76 = *(ptr_u *)&g_1498f8058;
                    }
                    if (v82 != 0) {
                        memcpy(v83, v76, (uint64_t)v82 << 2);
                        v76 = *(ptr_u *)&g_1498f8058;
                    }
                    if (((v76 == NULL) | ((void *)v76 == &g_1498f8060)) == 0) {
                        sub_144d9c130(((uint64_t)(v76)));
                    }
                    *(ptr_u *)&g_1498f8058 = v83;
                    *(uint32_u *)&g_1498f8050 = v81;
                    v80 = *(uint32_u *)&g_1498f8054;
                    v76 = v83;
                }
                *(uint32_u *)&g_1498f8054 = v80 + 1;
                *(uint32_u *)(((char *)(v76)) + ((uint64_t)(uint32_t)v80 << 2)) = *(uint32_u *)a1;
                sub_142b181a0();
                sub_142b18100(); return;
            continue_142b1aef7:
                v84 = (v73 - 1) & v73;
                v73 = v84;
            } while (v73 != 0);
        }
        if (movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0)) != 0) break;
        v68 = v69 + 1;
    }
    return;
L_b31:
    if (v2 != *(uint32_u *)&g_1498f8050) {
        v85 = v2;
    } else {
        v86 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (v86 < 11) {
            v87 = v2;
            v88 = (void *)&g_1498f8060;
        } else {
            v88 = (void *)sub_144d9c140(4, (uint64_t)v86 << 2);
            v87 = *(uint32_u *)&g_1498f8054;
            v41 = *(ptr_u *)&g_1498f8058;
        }
        if (v87 != 0) {
            memcpy(v88, v41, (uint64_t)v87 << 2);
            v41 = *(ptr_u *)&g_1498f8058;
        }
        if (((v41 == NULL) | ((void *)v41 == &g_1498f8060)) == 0) {
            sub_144d9c130(((uint64_t)(v41)));
        }
        *(ptr_u *)&g_1498f8058 = v88;
        *(uint32_u *)&g_1498f8050 = v86;
        v85 = *(uint32_u *)&g_1498f8054;
        v41 = v88;
    }
    *(uint32_u *)&g_1498f8054 = v85 + 1;
    *(uint32_u *)(((char *)(v41)) + ((uint64_t)(uint32_t)v85 << 2)) = *(uint32_u *)a1;
    sub_142b181a0();
    sub_142b18100(); return;
}

int8_t sub_142b1b310(struct s_142b1b310_0 *a1)
{
    void *rbx;
    struct s_142b1b310_32 *v1;
    uint32_t v2, v6, v12, v14, v15;
    uint64_t v3, v4, v9, v10, v11, v13, v16;
    void *v5;
    uint8_t v7, v8;
    uint8_t local_78[16];
    uint8_t local_68[16];

    if (*(uint64_u *)&g_1498f80a8 == 0) {
        return 0;
    }
    v1 = ((struct s_140050480_35 *)(*(ptr_u *)&g_1498f80b8));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x14_32;
    a1->f0x4_32 = 0;
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint128_u *)a1 = 0;
    if (v2 == 0) {
        return 0;
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_1498f80b8 + 24) + (v4 << 3));
        v6 = *(uint32_u *)v5;
        if (v6 == 0) goto continue_b26;
        v5 = (void *)sub_142b1b4e0(v6);
        if (v5 == NULL) goto continue_b26;
        v7 = *(uint8_t *)v5;
        v8 = v7;
        if ((v7 & 0x10) != 0) {
            v5 = (void *)sub_140a31520(0xb7bfecb7);
            if ((uint8_t)(uint64_t)v5 != 0) {
                rbx = (void *)(uint64_t)v8;
                goto continue_b26;
            }
        }
        if ((v7 & 8) == 0) {
            if (sub_142b15ab0(v6) == 0) {
                *(uint128_t *)local_68 = 0;
                v5 = (void *)sub_142b19b80(v6, ((struct s_140003fc0_0 *)(local_68)), 1);
                if ((uint8_t)(uint64_t)v5 != 0) {
                    v8 = 0;
                } else {
                    *(uint128_t *)local_78 = 0;
                    v9 = sub_142b19020(v6, ((struct s_140070be0_0 *)(local_78)), 1);
                    v10 = *(uint64_u *)&local_78[8];
                    if (v10 == 0) {
                        v5 = (void *)v9;
                    } else {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10,   &v5);
                    }
                    if ((uint8_t)v9 == 0) {
                        v8 = 1;
                    } else {
                        v8 = 0;
                    }
                }
                v11 = *(uint64_u *)&local_68[8];
                if (v11 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v11,   &v5);
                }
                if (v8 != 0) {
                    rbx = (void *)(uint64_t)v8;
                    goto continue_b26;
                }
            }
        }
        v12 = a1->f0x4_32;
        if (v12 != a1->f0x0_32) {
            v13 = v12;
            v5 = (void *)a1->f0x8_64;
        } else {
            v14 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v5 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
            v15 = a1->f0x4_32;
            if (v15 != 0) {
                memcpy(v5, ((void *)(a1->f0x8_64)), (uint64_t)v15 << 2);
                v8 = (uint8_t)(uint64_t)v5;
            }
            v16 = a1->f0x8_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
                v8 = (uint8_t)(uint64_t)v5;
            }
            a1->f0x8_64 = (uint64_t)v5;
            a1->f0x0_32 = v14;
            v13 = a1->f0x4_32;
        }
        a1->f0x4_32 = v13 + 1;
        *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v13 << 2)) = v6;
        rbx = (void *)(uint64_t)v8;
    continue_b26:
        v4 = v4 + 1;
    } while (v2 != v4);
    return a1->f0x4_32 != 0;
}

void *sub_142b1b4e0(uint32_t a1)
{
    struct s_142b1b4e0_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;

    if (*(uint64_u *)&g_1498f80a8 == 0) {
        return NULL;
    }
    v1 = ((struct s_140019090_34 *)(*(ptr_u *)&g_1498f80b8));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 528;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (v11 << 5)) != a1) goto continue_142b1b567;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 528 + ((v11 & 0xf) << 5) + 40);
            continue_142b1b567:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

int8_t sub_142b1b5b0(struct s_142b1b310_0 *a1)
{
    return sub_142b1b310(a1);
}
