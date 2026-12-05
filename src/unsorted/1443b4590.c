#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443b4590.h"
#include "unsorted/1400739a0.h"
#include "unsorted/14061ca80.h"
#include "unsorted/1407926a0.h"
#include "unsorted/140844220.h"
#include "unsorted/140a0c0e0.h"
#include "unsorted/142d619b0.h"

void sub_1443b4590(int32_t a1)
{
    struct s_1443b4590_32 *v1;
    uint64_t v2, v3, v5, v11, v14, v17, v25, v31, v34, v37;
    uint8_t v4, v24;
    void *v6, *v26;
    int32_t v7, v8, v9, v10, v12, v13, v16, v18, v19, v20, v21, v27, v28, v29, v30, v32, v33, v36;
    uint32_t v15, v23, v35;
    bool v22;

    if (*(uint64_u *)&g_149c34f80 == 0) {
        return;
    }
    if (*(uint8_t *)&g_149c377f8 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_149c35060;
    v2 = sub_142d67370((void *)v1 + 0x29ed0, &g_149c374e4);
    if (a1 > 1) {
        if ((uint8_t)v2 == 0) {
            v3 = (uint64_t)(uint32_t)(a1 << 4) * 3;
            sub_14061ca80(g_149c377a8 + (uint64_t)(uint32_t)a1 * 12, (uint32_t)(v3 - 96), (uint32_t)(v3 - 48)); return;
        }
        v4 = *(uint8_t *)&g_149c37504;
        v5 = (uint64_t)(uint32_t)a1 * 12;
        v6 = (void *)g_149c377a8 + v5;
        *(uint64_u *)(g_149c377ac + v5) = 0xbf800000ffffffff;
        *(uint8_t *)v6 = 0;
        if (v4 != 1) {
            if (a1 != 2 || *(uint8_t *)&g_149c37505 != 1 || (int32_t)v1->f0x29f34_32 < 1) {
                return;
            }
            sub_140a0c0e0(v6, v1->f0x29f28_64); return;
        }
        v7 = *(uint32_u *)&g_149c374e4;
        v8 = *(uint32_u *)&g_149c374e8;
        if (v7 > v8) {
            if (a1 != 2 || *(uint8_t *)&g_149c37505 != 1 || (int32_t)v1->f0x29f34_32 < 1) {
                return;
            }
            sub_140a0c0e0(v6, v1->f0x29f28_64); return;
        }
        v9 = *(uint32_u *)&g_149c374f0;
        if (*(int32_u *)&g_149c374ec > v9) {
            if (a1 != 2 || *(uint8_t *)&g_149c37505 != 1 || (int32_t)v1->f0x29f34_32 < 1) {
                return;
            }
            sub_140a0c0e0(v6, v1->f0x29f28_64); return;
        }
        v10 = v9;
        v11 = (uint32_t)v7;
        v12 = v8;
        for (;;) {
            v13 = *(uint32_u *)&g_149c374ec;
            if (v13 > v10) goto continue_b28;
            v14 = (uint32_t)v13;
            for (;;) {
                v15 = v1->f0x29edc_32;
                v16 = (uint32_t)v11 - v15 + (v1->f0x29ee0_32 - v15 + 1) * ((uint32_t)v14 - v1->f0x29ee4_32);
                if (v16 % 2 != a1 - 2) goto continue_b26;
                v17 = (uint64_t)(uint32_t)v16 * 40 + v1->f0x29f18_64;
                if (*(int32_u *)(v17 + 20) >= 1) {
                    sub_140a0c0e0(v6, *(uint64_u *)(v17 + 8));
                    v10 = *(uint32_u *)&g_149c374f0;
                }
            continue_b26:
                if ((int32_t)v14 < v10) {
                    v14 = (uint32_t)(v14 + 1);
                } else {
                    break;
                }
            }
            v12 = *(uint32_u *)&g_149c374e8;
        continue_b28:
            if ((int32_t)v11 < v12) {
                v11 = (uint32_t)(v11 + 1);
            } else {
                break;
            }
        }
        if (a1 == 2 && *(uint8_t *)&g_149c37505 == 1 && (int32_t)v1->f0x29f34_32 >= 1) {
            sub_140a0c0e0(v6, v1->f0x29f28_64); return;
        }
    } else {
        if ((uint8_t)v2 == 0) {
            v18 = v1->f0x109d0_32;
            v19 = v18 / 2;
            v20 = v18 % 2;
            v21 = a1 - v20;
            v22 = a1 < v20;
            v23 = (~(v21 >> 31) & v21) * v19 + (v22 ? a1 : v20) * (v19 + 1);
            sub_1400739a0(g_149c377a8 + (uint64_t)(uint32_t)a1 * 12, v23, v22 + (uint32_t)v19 + v23); return;
        }
        v24 = *(uint8_t *)&g_149c37504;
        v25 = (uint64_t)(uint32_t)a1 * 12;
        v26 = (void *)g_149c377a8 + v25;
        *(uint64_u *)(g_149c377ac + v25) = 0xbf800000ffffffff;
        *(uint8_t *)v26 = 1;
        if (v24 != 1) {
            if (a1 != 0 || *(uint8_t *)&g_149c37505 != 1 || (int32_t)v1->f0x29f30_32 < 1) {
                return;
            }
            sub_140847270(v26, v1->f0x29f20_64); return;
        }
        v27 = *(uint32_u *)&g_149c374e4;
        v28 = *(uint32_u *)&g_149c374e8;
        if (v27 > v28) {
            if (a1 != 0 || *(uint8_t *)&g_149c37505 != 1 || (int32_t)v1->f0x29f30_32 < 1) {
                return;
            }
            sub_140847270(v26, v1->f0x29f20_64); return;
        }
        v29 = *(uint32_u *)&g_149c374f0;
        if (*(int32_u *)&g_149c374ec > v29) {
            if (a1 != 0 || *(uint8_t *)&g_149c37505 != 1 || (int32_t)v1->f0x29f30_32 < 1) {
                return;
            }
            sub_140847270(v26, v1->f0x29f20_64); return;
        }
        v30 = v29;
        v31 = (uint32_t)v27;
        v32 = v28;
        for (;;) {
            v33 = *(uint32_u *)&g_149c374ec;
            if (v33 > v30) goto continue_b13;
            v34 = (uint32_t)v33;
            for (;;) {
                v35 = v1->f0x29edc_32;
                v36 = (uint32_t)v31 - v35 + (v1->f0x29ee0_32 - v35 + 1) * ((uint32_t)v34 - v1->f0x29ee4_32);
                if (v36 % 2 != a1) goto continue_b11;
                v37 = v1->f0x29f18_64 + (uint64_t)(uint32_t)v36 * 40;
                if (*(int32_u *)(v37 + 16) >= 1) {
                    sub_140847270(v26, *(uint64_u *)v37);
                    v30 = *(uint32_u *)&g_149c374f0;
                }
            continue_b11:
                if ((int32_t)v34 < v30) {
                    v34 = (uint32_t)(v34 + 1);
                } else {
                    break;
                }
            }
            v32 = *(uint32_u *)&g_149c374e8;
        continue_b13:
            if ((int32_t)v31 < v32) {
                v31 = (uint32_t)(v31 + 1);
            } else {
                break;
            }
        }
        if (a1 == 0 && *(uint8_t *)&g_149c37505 == 1 && (int32_t)v1->f0x29f30_32 >= 1) {
            sub_140847270(v26, v1->f0x29f20_64); return;
        }
    }
    return;
}
