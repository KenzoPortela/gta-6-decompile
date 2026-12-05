#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142991dd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14087d240.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140a31520.h"
#include "unsorted/140ade020.h"
#include "unsorted/140aec460.h"
#include "unsorted/140c18c80.h"
#include "unsorted/14298b0e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455db8cc.h"

void sub_142991dd0(void)
{
    uint64_t v1;

    sub_142992790();
    v1 = *(uint64_u *)&g_147bc5d18;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bc5d10 = 0;
    *(uint64_u *)&g_147bc5d18 = 0;
    return;
}

void sub_142991e10(void)
{
    uint64_t v1;

    sub_14087d240(&g_147bc5d20);
    v1 = *(uint64_u *)&g_147bc5d28;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bc5d28 = 0;
    return;
}

void sub_142991e50(void)
{
    uint64_t v1;

    sub_142992340();
    v1 = *(uint64_u *)&g_147bc5d38;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bc5d30 = 0;
    *(uint64_u *)&g_147bc5d38 = 0;
    return;
}

void sub_142991e90(void)
{
    uint64_t v1;

    sub_1429920a0();
    v1 = *(uint64_u *)&g_147bc5d48;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bc5d40 = 0;
    *(uint64_u *)&g_147bc5d48 = 0;
    return;
}

void sub_142991ed0(void)
{
    uint64_t v1;

    sub_142991f10();
    v1 = *(uint64_u *)&g_147bc5d58;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bc5d50 = 0;
    *(uint64_u *)&g_147bc5d58 = 0;
    return;
}

void sub_142991f10(void)
{
    uint32_t v1, v10;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27;
    uint64_t v4, v6, v11;

    v1 = *(uint32_u *)&g_147bc5d50;
    if (v1 == 0) {
        *(uint32_u *)&g_147bc5d54 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147bc5d58;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b43;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + (v4 << 5);
            v7 = (void *)(v6 + 24);
            v8 = *(ptr_u *)v7;
            v9 = (void *)(v6 + 16);
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = 0;
                do {
                    v12 = v8 + v11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                        *(uint8_t *)v12 = 128;
                    }
                    v13 = v12 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                        *(uint8_t *)v13 = 128;
                    }
                    v14 = v12 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = v12 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = v12 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = v12 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = v12 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v12 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v12 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v12 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v12 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v12 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v12 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v12 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v12 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = v12 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v11 = v11 + 80;
                } while (((uint64_t)v10 << 4) + ((uint64_t)v10 << 6) != v11);
                v8 = *(ptr_u *)v7;
            }
            *(uint32_u *)(v6 + 20) = 0;
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)v9 = 0;
            *(uint64_u *)v7 = 0;
        continue_b43:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = v3 + 528;
    } while ((uint64_t)v3 != (uint64_t)v1 * 528 + (uint64_t)v2);
    *(uint32_u *)&g_147bc5d54 = 0;
    return;
}

void sub_1429920a0(void)
{
    uint32_t v1, v9, v14;
    void *v2, *v4, *v5, *v7, *v8, *v10, *v11, *v13, *v15, *v16;
    struct s_1429920a0_33 *v3;
    uint64_t v6;
    uint8_t v12, v17;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_147bc5d40;
    if (v1 == 0) {
        *(uint32_u *)&g_147bc5d44 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147bc5d48;
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v4 = v2 + 28;
    v5 = v2;
    do {
        v6 = 0;
        v7 = v4;
        do {
            v8 = v5 + v6;
            if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b14;
            *(uint8_t *)v8 = 128;
            v9 = *(uint32_u *)v7;
            if (v9 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v10 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v3->f0x1458_32 << 3)) + 136);
                sub_140004b40(v10);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v11 = (void *)v3->f0x1470_64;
                    v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    local_60 = (uint64_t)v11;
                    if (v12 == 0) {
                        sub_1455db994();
                    }
                } else {
                    v11 = (void *)v3->f0x1470_64;
                }
                sub_140c18c80(v11 + 5512, v9, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v3->f0x1458_32 << 3)) + 129) & 1);
                sub_144d9dab0(v10);
                *(uint32_u *)v7 = 0;
            }
            v13 = v7 - 4;
            v14 = *(uint32_u *)v13;
            if (v14 == 0) goto continue_b14;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v15 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v3->f0x1458_32 << 3)) + 136);
            sub_140004b40(v15);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v16 = (void *)v3->f0x1470_64;
                v17 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                local_60 = (uint64_t)v16;
                if (v17 == 0) {
                    sub_1455db994();
                }
            } else {
                v16 = (void *)v3->f0x1470_64;
            }
            sub_140c18c80(v16 + 5512, v14, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v3->f0x1458_32 << 3)) + 129) & 1);
            sub_144d9dab0(v15);
            *(uint32_u *)v13 = 0;
        continue_b14:
            v6 = v6 + 1;
            v7 = v7 + 16;
        } while (v6 != 16);
        v5 = v5 + 272;
        v4 = v4 + 272;
    } while ((uint64_t)v5 != (uint64_t)v1 * 272 + (uint64_t)v2);
    *(uint32_u *)&g_147bc5d44 = 0;
    return;
}

void sub_142992340(void)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v7, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26,
        *v28, *v29, *v31, *v32, *v34, *v35, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51;

    v1 = *(uint32_u *)&g_147bc5d30;
    if (v1 == 0) {
        *(uint32_u *)&g_147bc5d34 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147bc5d38;
    v3 = 0;
    do {
        v4 = v2 + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            *(uint32_u *)(v4 + 28) = 0;
            v5 = v4 + 32;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 24) = 0;
            *(uint64_u *)v5 = 0;
        }
        v7 = v4 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            *(uint32_u *)(v4 + 52) = 0;
            v8 = v4 + 56;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v4 + 48) = 0;
            *(uint64_u *)v8 = 0;
        }
        v10 = v4 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            *(uint32_u *)(v4 + 76) = 0;
            v11 = v4 + 80;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v4 + 72) = 0;
            *(uint64_u *)v11 = 0;
        }
        v13 = v4 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            *(uint32_u *)(v4 + 100) = 0;
            v14 = v4 + 104;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v4 + 96) = 0;
            *(uint64_u *)v14 = 0;
        }
        v16 = v4 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            *(uint32_u *)(v4 + 124) = 0;
            v17 = v4 + 128;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)(v4 + 120) = 0;
            *(uint64_u *)v17 = 0;
        }
        v19 = v4 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            *(uint32_u *)(v4 + 148) = 0;
            v20 = v4 + 152;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)(v4 + 144) = 0;
            *(uint64_u *)v20 = 0;
        }
        v22 = v4 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            *(uint32_u *)(v4 + 172) = 0;
            v23 = v4 + 176;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint32_u *)(v4 + 168) = 0;
            *(uint64_u *)v23 = 0;
        }
        v25 = v4 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            *(uint32_u *)(v4 + 196) = 0;
            v26 = v4 + 200;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(v4 + 192) = 0;
            *(uint64_u *)v26 = 0;
        }
        v28 = v4 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            *(uint32_u *)(v4 + 220) = 0;
            v29 = v4 + 224;
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            *(uint32_u *)(v4 + 216) = 0;
            *(uint64_u *)v29 = 0;
        }
        v31 = v4 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            *(uint32_u *)(v4 + 244) = 0;
            v32 = v4 + 248;
            v33 = *(uint64_u *)v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(uint32_u *)(v4 + 240) = 0;
            *(uint64_u *)v32 = 0;
        }
        v34 = v4 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
            *(uint32_u *)(v4 + 268) = 0;
            v35 = v4 + 272;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint32_u *)(v4 + 264) = 0;
            *(uint64_u *)v35 = 0;
        }
        v37 = v4 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
            *(uint32_u *)(v4 + 292) = 0;
            v38 = v4 + 296;
            v39 = *(uint64_u *)v38;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            *(uint32_u *)(v4 + 288) = 0;
            *(uint64_u *)v38 = 0;
        }
        v40 = v4 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
            *(uint32_u *)(v4 + 316) = 0;
            v41 = v4 + 320;
            v42 = *(uint64_u *)v41;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            *(uint32_u *)(v4 + 312) = 0;
            *(uint64_u *)v41 = 0;
        }
        v43 = v4 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
            *(uint32_u *)(v4 + 340) = 0;
            v44 = v4 + 344;
            v45 = *(uint64_u *)v44;
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
            *(uint32_u *)(v4 + 336) = 0;
            *(uint64_u *)v44 = 0;
        }
        v46 = v4 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
            *(uint32_u *)(v4 + 364) = 0;
            v47 = v4 + 368;
            v48 = *(uint64_u *)v47;
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
            *(uint32_u *)(v4 + 360) = 0;
            *(uint64_u *)v47 = 0;
        }
        v49 = v4 + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b66;
        *(uint8_t *)v49 = 128;
        *(uint32_u *)(v4 + 388) = 0;
        v50 = v4 + 392;
        v51 = *(uint64_u *)v50;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
        *(uint32_u *)(v4 + 384) = 0;
        *(uint64_u *)v50 = 0;
    continue_b66:
        v3 = v3 + 400;
    } while ((uint64_t)v1 * 400 != v3);
    *(uint32_u *)&g_147bc5d34 = 0;
    return;
}

void sub_142992790(void)
{
    uint32_t v1, v10;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27;
    uint64_t v4, v6, v11;

    v1 = *(uint32_u *)&g_147bc5d10;
    if (v1 == 0) {
        *(uint32_u *)&g_147bc5d14 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147bc5d18;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b44;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + v4 * 24;
            v7 = (void *)(v6 + 16);
            v8 = *(ptr_u *)v7;
            v9 = (void *)(v6 + 8);
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = 0;
                for (;;) {
                    v12 = v8 + v11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                        *(uint8_t *)v12 = 128;
                    }
                    v13 = v12 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                        *(uint8_t *)v13 = 128;
                    }
                    v14 = v12 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = v12 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = v12 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = v12 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = v12 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v12 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v12 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v12 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v12 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v12 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v12 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v12 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v12 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = v12 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v11 = v11 + 80;
                    if (((uint64_t)v10 << 4) + ((uint64_t)v10 << 6) == v11) break;
                }
                v8 = *(ptr_u *)v7;
            }
            *(uint32_u *)(v6 + 12) = 0;
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)v9 = 0;
            *(uint64_u *)v7 = 0;
        continue_b44:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = v3 + 400;
    } while ((uint64_t)v3 != (uint64_t)v1 * 400 + (uint64_t)v2);
    *(uint32_u *)&g_147bc5d14 = 0;
    return;
}
