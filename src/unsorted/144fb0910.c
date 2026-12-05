#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fb0910.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140094460.h"
#include "unsorted/14010a0c0.h"
#include "unsorted/14010a330.h"
#include "unsorted/14010e250.h"
#include "unsorted/1401784d0.h"
#include "unsorted/140238170.h"
#include "unsorted/142471420.h"
#include "unsorted/144dace90.h"
#include "unsorted/144fb0e90.h"

void sub_144fb0910(struct s_144fb0910_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v3, v5, v6, v7, v9, v10, v11, v13, v14;
    void *v2, *v4, *v8;
    bool v12, v15;

    v1 = a1->f0x18_64 + (uint64_t)((uint32_t)(a2 >> 56) - a1->f0x20_8) * 528;
    v2 = (void *)(v1 + 512);
    v3 = *(uint64_u *)v2;
    if (!(((v3 - a2) >> 55) & 1)) {
        return;
    }
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    do {
        v5 = v3 + 1;
        v6 = *(uint8_t *)(v4 + 4756);
        v7 = *(uint8_t *)(v4 + 4368);
        v8 = (void *)(v1 + ((uint64_t)((uint32_t)v5 & 0x3f) << 3));
        v9 = *(uint64_u *)v8;
        if (v9 > 0xfeffffffffffffff) {
            v10 = v7 + v6;
            for (;;) {
                v11 = *(uint64_u *)v8;
                v12 = v9 == v11;
                *(uint64_u *)v8 = v12 ? v9 | ((uint64_t)1 << ((uint8_t)v10 & 0x3f)) : v11;
                v13 = v12 ? v9 : v11;
                if (v9 != v13) {
                    v9 = v13;
                } else {
                    sub_1401784d0(*(uint64_u *)((void *)a1 + (v10 << 3) + 2096));
                    v9 = *(uint64_u *)v8;
                }
                if (v9 < 0xff00000000000000) break;
            }
        }
        sub_144fb0a50(v9, a3);
        v14 = *(uint64_u *)v2;
        v15 = v3 == v14;
        *(uint64_u *)v2 = v15 ? v5 & 0xffffffffffffff : v14;
        v3 = v15 ? v3 : v14;
    } while (((v3 - a2) & 0x80000000000000) != 0);
    return;
}

void sub_144fb0a50(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_144fb0a50_32 *v2;

    v1 = a1 >> 56;
    if ((uint32_t)(v1 - 11) > 0xfffffff9) {
        sub_144fb0910(*(uint64_u *)&g_1475e7088, a1, (uint8_t)a2); return;
    }
    v2 = *(ptr_u *)(g_1468929d0 + (v1 << 3));
    if (v2 == NULL) {
        return;
    }
    sub_144fb0a90(v2->f0x10_64, a1, a2); return;
}

void sub_144fb0a90(void *a1, uint64_t a2, uint8_t a3)
{
    uint8_t local_20[32];

    *(uint64_u *)local_20 = 0;
    *(ptr_u *)&local_20[8] = (void *)sub_14010a330;
    *(uint128_u *)&local_20[16] = 0;
    sub_144fb0ad0(a1, a2 & 0xffffffffffffff, local_20, a3);
    return;
}

uint64_t sub_144fb0ad0(void *a1, uint64_t a2, struct s_144fb0ad0_2 *a3, uint8_t a4)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v10, v12, v13, v14, v15, v16, v17, v18, v19, v22, v24, v25, v26,
        v27, v28, v29, v30, v31;
    float v8, v20;
    int64_t v9, v21;
    uint32_t v11, v23;
    uint8_t local_78[56];

    v1 = (void *)VCALL(a1, 12)(a1);
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_64;
    sub_14010a2a0(local_78);
    v4 = *(uint64_u *)v1;
    if (a4 != 0) {
        if (v4 == -1) {
            sub_142474870();
            if (v2 == 0) {
                v5 = 0xffffffffffffffff;
                v6 = ((fn_t)v3)(v5, a2);
            } else {
                v7 = 0xffffffffffffffff;
                v6 = ((fn_t)v3)(v2, v7, a2);
            }
        } else if (v2 != 0) {
            v6 = ((fn_t)v3)(v2, v4, a2);
        } else {
            v6 = ((fn_t)v3)(v4, a2);
        }
        if ((uint8_t)v6 != 0) {
            return v6;
        }
        v8 = 100.0f / *(float_u *)&g_149e4f5c4;
        v9 = f32_to_i64_trunc(v8);
        v10 = (f32_to_i64_trunc(v8 - 9.223372e18f) & (v9 >> 63)) | v9;
        v11 = v10 > 0xfffffffe ? 0xffffffff : v10;
        for (;;) {
            __unknown("unlifted monitorx",   v1,   0,   0);
            v12 = *(uint64_u *)v1;
            if (v12 == -1) {
                sub_142474870();
                if (v2 == 0) {
                    v13 = 0xffffffffffffffff;
                    v6 = ((fn_t)v3)(v13, a2);
                } else {
                    v14 = 0xffffffffffffffff;
                    v6 = ((fn_t)v3)(v2, v14, a2);
                }
            } else if (v2 != 0) {
                v6 = ((fn_t)v3)(v2, v12, a2);
            } else if (v3 != (uint64_t)sub_14010a330) {
                v6 = ((fn_t)v3)(v12, a2);
            } else {
                if (((v12 - a2) & 0x80000000000000) == 0) {
                    v6 = (uint64_t)v1;
                    break;
                }
                v6 = 0;
            }
            if ((uint8_t)v6 != 0) break;
            __unknown("unlifted mwaitx",   0,   2,   v11 > 1 ? v11 : 1);
            v15 = *(uint64_u *)v1;
            if (v15 == -1) {
                sub_142474870();
                if (v2 == 0) {
                    v16 = 0xffffffffffffffff;
                    v6 = ((fn_t)v3)(v16, a2);
                } else {
                    v17 = 0xffffffffffffffff;
                    v6 = ((fn_t)v3)(v2, v17, a2);
                }
            } else if (v2 != 0) {
                v6 = ((fn_t)v3)(v2, v15, a2);
            } else {
                if (v3 == (uint64_t)sub_14010a330) {
                    if (((v15 - a2) & 0x80000000000000) != 0) goto continue_144fb0c22;
                    v6 = 0;
                    break;
                }
                v6 = ((fn_t)v3)(v15, a2);
            }
            if ((uint8_t)v6 != 0) break;
        continue_144fb0c22:
            sub_144fb0e90();
            sub_14010a0c0(local_78);
        }
    } else {
        if (v4 == -1) {
            sub_142474870();
            if (v2 == 0) {
                v18 = 0xffffffffffffffff;
                v6 = ((fn_t)v3)(v18, a2);
            } else {
                v19 = 0xffffffffffffffff;
                v6 = ((fn_t)v3)(v2, v19, a2);
            }
        } else if (v2 != 0) {
            v6 = ((fn_t)v3)(v2, v4, a2);
        } else if (v3 != (uint64_t)sub_14010a330) {
            v6 = ((fn_t)v3)(v4, a2);
        } else {
            if (!(((v4 - a2) >> 55) & 1)) {
                return (uint64_t)sub_14010a330;
            }
            v6 = 0;
        }
        if ((uint8_t)v6 != 0) {
            return v6;
        }
        v20 = 100.0f / *(float_u *)&g_149e4f5c4;
        v21 = f32_to_i64_trunc(v20);
        v22 = (f32_to_i64_trunc(v20 - 9.223372e18f) & (v21 >> 63)) | v21;
        v23 = v22 > 0xfffffffe ? 0xffffffff : v22;
        __unknown("unlifted monitorx",   v1,   0,   0);
        v24 = *(uint64_u *)v1;
        if (v24 == -1) {
            sub_142474870();
            if (v2 == 0) {
                v25 = 0xffffffffffffffff;
                v6 = ((fn_t)v3)(v25, a2);
            } else {
                v26 = 0xffffffffffffffff;
                v6 = ((fn_t)v3)(v2, v26, a2);
            }
        } else if (v2 == 0) {
            v6 = ((fn_t)v3)(v24, a2);
        } else {
            v6 = ((fn_t)v3)(v2, v24, a2);
        }
        if ((uint8_t)v6 != 0) {
            return v6;
        }
        __unknown("unlifted mwaitx",   0,   2,   v23 > 1 ? v23 : 1);
        v27 = *(uint64_u *)v1;
        if (v27 == -1) {
            sub_142474870();
            if (v2 == 0) {
                v28 = 0xffffffffffffffff;
                v6 = ((fn_t)v3)(v28, a2);
            } else {
                v29 = 0xffffffffffffffff;
                v6 = ((fn_t)v3)(v2, v29, a2);
            }
        } else if (v2 == 0) {
            v6 = ((fn_t)v3)(v27, a2);
        } else {
            v6 = ((fn_t)v3)(v2, v27, a2);
        }
        if ((uint8_t)v6 != 0) {
            return v6;
        }
        do {
            sub_14010a0c0(local_78);
            Sleep(1);
            v30 = *(uint64_u *)v1;
            if (v30 == -1) {
                sub_142474870();
                if (v2 == 0) {
                    v31 = 0xffffffffffffffff;
                    v6 = ((fn_t)v3)(v31, a2);
                    continue;
                }
                v30 = 0xffffffffffffffff;
            } else if (v2 == 0) {
                v6 = ((fn_t)v3)(v30, a2);
                continue;
            }
            v6 = ((fn_t)v3)(v2, v30, a2);
        } while ((uint8_t)v6 == 0);
    }
    return v6;
}
