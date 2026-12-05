#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e0ce40.h"
#include "unsorted/140001000.h"
#include "unsorted/140c684f0.h"
#include "unsorted/140c99be0.h"
#include "unsorted/141706660.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145ecb2c0.h"
#include "unsorted/145ecb400.h"
#include "unsorted/145ecb480.h"

void sub_141e0ce40(struct s_141e0ce40_0 *a1)
{
    struct s_1452e2b10_0 *v1;
    uint64_t v2, v5, v8, v9, v12, v15, v18, v22, v23, v24, v25, v26, v27, v28, v29, v34, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    void *v3, *v6, *v7, *v11, *v14, *v17, *v30, *v32, *v33, *v35, *v36;
    uint32_t v4, v31;
    uint8_t v10, v13, v16;
    struct s_1452e2b10_0 *v19;
    struct s_1452e2b10_0 *v20;
    struct s_1452e2b10_0 *v21;

    v1 = (struct s_1452e2b10_0 *)a1->f0xcc98_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, a1->f0xcc90_16);
    }
    a1->f0xcc98_64 = 0;
    sub_140c99be0((void *)a1 + 0xcc68);
    v2 = a1->f0xcc70_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0xcc70_64 = 0;
    a1->f0xcbf8_64 = (uint64_t)&g_1463a4510;
    v3 = (void *)a1->f0xcc58_64;
    v4 = a1->f0xcc54_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = v3 + v5;
            *(uint32_u *)(v6 + 12) = 0;
            v7 = v6 + 16;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 8) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 24;
        } while (((uint64_t)v4 << 3) + ((uint64_t)v4 << 4) != v5);
        v3 = (void *)a1->f0xcc58_64;
    }
    a1->f0xcc54_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0xcc50_32 = 0;
    a1->f0xcc58_64 = 0;
    if (a1->f0xcc22_16 != 0) {
        v9 = a1->f0xcc18_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    v10 = a1->f0xa7d1_8;
    if (v10 != 0) {
        v11 = (void *)a1 + 0xa7e0;
        v12 = (uint64_t)((uint32_t)v10 << 7) * 3;
        do {
            VCALL(v11, 0)(v11, 0);
            v11 = v11 + 384;
            v12 = v12 - 384;
        } while (v12 != 0);
    }
    a1->f0xa7d0_16 = 24;
    v13 = a1->f0x83c1_8;
    if (v13 != 0) {
        v14 = (void *)a1 + 0x83d0;
        v15 = (uint64_t)((uint32_t)v13 << 7) * 3;
        do {
            VCALL(v14, 0)(v14, 0);
            v14 = v14 + 384;
            v15 = v15 - 384;
        } while (v15 != 0);
    }
    a1->f0x83c0_16 = 24;
    v16 = a1->f0x5fb1_8;
    if (v16 != 0) {
        v17 = (void *)a1 + 0x5fc0;
        v18 = (uint64_t)((uint32_t)v16 << 7) * 3;
        do {
            VCALL(v17, 0)(v17, 0);
            v17 = v17 + 384;
            v18 = v18 - 384;
        } while (v18 != 0);
    }
    a1->f0x5fb0_16 = 24;
    a1->f0x5f88_64 = 8;
    a1->f0x5f3c_64 = 16;
    v19 = (struct s_1452e2b10_0 *)a1->f0x5ed0_64;
    if (v19 != NULL) {
        sub_1452e2b10(v19, a1->f0x5ec8_16);
    }
    a1->f0x5ed0_64 = 0;
    a1->f0x5e20_64 = 3;
    v20 = (struct s_1452e2b10_0 *)a1->f0x5d88_64;
    if (v20 != NULL) {
        sub_1452e2b10(v20, a1->f0x5d80_16);
    }
    a1->f0x5d88_64 = 0;
    v21 = (struct s_1452e2b10_0 *)a1->f0x5d78_64;
    if (v21 != NULL) {
        sub_1452e2b10(v21, a1->f0x5d70_16);
    }
    a1->f0x5d78_64 = 0;
    a1->f0x5ca0_64 = 32;
    a1->f0x5c54_32 = 0;
    v22 = a1->f0x5c58_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x5c50_32 = 0;
    a1->f0x5c58_64 = 0;
    a1->f0x5c10_64 = 3;
    a1->f0x5a74_32 = 0;
    v23 = a1->f0x5a78_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0x5a70_32 = 0;
    a1->f0x5a78_64 = 0;
    a1->f0x5a30_64 = 3;
    a1->f0x5894_32 = 0;
    v24 = a1->f0x5898_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x5890_32 = 0;
    a1->f0x5898_64 = 0;
    a1->f0x5850_64 = 3;
    a1->f0x55d0_64 = 10;
    sub_145ecb2c0((void *)a1 + 0x55c0);
    v25 = a1->f0x55c8_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x55c8_64 = 0;
    a1->f0x55b4_32 = 0;
    v26 = a1->f0x55b8_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x55b0_32 = 0;
    a1->f0x55b8_64 = 0;
    a1->f0x55a4_32 = 0;
    v27 = a1->f0x55a8_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    a1->f0x55a0_32 = 0;
    a1->f0x55a8_64 = 0;
    a1->f0x5564_32 = 0;
    v28 = a1->f0x5568_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    a1->f0x5560_32 = 0;
    a1->f0x5568_64 = 0;
    a1->f0x5504_32 = 0;
    v29 = a1->f0x5508_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    a1->f0x5500_32 = 0;
    a1->f0x5508_64 = 0;
    sub_145ecb400((void *)a1 + 5176);
    sub_145ecb480((void *)a1 + 5152);
    v30 = (void *)a1->f0x1188_64;
    v31 = a1->f0x1180_32;
    if (v31 != 0) {
        v32 = v30 + 32;
        v33 = v30;
        do {
            v34 = 0;
            v35 = v32;
            do {
                v36 = v33 + v34;
                if (sub_overflow_s8(0, *(uint8_t *)v36)) goto continue_b47;
                *(uint8_t *)v36 = 128;
                v37 = *(uint64_u *)v35;
                *(uint32_u *)(v35 - 4) = 0;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)(v35 - 8) = 0;
                *(uint64_u *)v35 = 0;
            continue_b47:
                v34 = v34 + 1;
                v35 = v35 + 24;
            } while (v34 != 16);
            v33 = v33 + 400;
            v32 = v32 + 400;
        } while ((uint64_t)v33 != (uint64_t)v31 * 400 + (uint64_t)v30);
        v30 = (void *)a1->f0x1188_64;
    }
    a1->f0x1184_32 = 0;
    if (v30 != NULL) {
        sub_144d9c130(v30);
    }
    a1->f0x1180_32 = 0;
    a1->f0x1188_64 = 0;
    if (a1->f0x115a_16 != 0) {
        v38 = a1->f0x1150_64;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    }
    if (a1->f0x113a_16 != 0) {
        v39 = a1->f0x1130_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
    }
    if (a1->f0x111a_16 != 0) {
        v40 = a1->f0x1110_64;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
    }
    if (a1->f0x10fa_16 != 0) {
        v41 = a1->f0x10f0_64;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
    }
    if (a1->f0x10da_16 != 0) {
        v42 = a1->f0x10d0_64;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
    }
    if (a1->f0x10ba_16 != 0) {
        v43 = a1->f0x10b0_64;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
    }
    if (a1->f0x109a_16 != 0) {
        v44 = a1->f0x1090_64;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
    }
    if (a1->f0x107a_16 != 0) {
        v45 = a1->f0x1070_64;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
    }
    if (a1->f0x105a_16 != 0) {
        v46 = a1->f0x1050_64;
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
    }
    if (a1->f0x103a_16 != 0) {
        v47 = a1->f0x1030_64;
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
    }
    if (a1->f0x101a_16 != 0) {
        v48 = a1->f0x1010_64;
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
    }
    if (a1->f0xffa_16 != 0) {
        v49 = a1->f0xff0_64;
        if (v49 != 0) {
            sub_144d9c130(v49);
        }
    }
    if (a1->f0xfda_16 != 0) {
        v50 = a1->f0xfd0_64;
        if (v50 != 0) {
            sub_144d9c130(v50);
        }
    }
    if (a1->f0xfba_16 != 0) {
        v51 = a1->f0xfb0_64;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
    }
    if (a1->f0xf9a_16 != 0) {
        v52 = a1->f0xf90_64;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
    }
    if (a1->f0xf7a_16 != 0) {
        v53 = a1->f0xf70_64;
        if (v53 != 0) {
            sub_144d9c130(v53);
        }
    }
    sub_140c68af0((void *)a1 + 3936);
    v54 = a1->f0xf68_64;
    if (v54 != 0) {
        sub_144d9c130(v54);
    }
    a1->f0xf68_64 = 0;
    sub_140c68af0((void *)a1 + 2632);
    v55 = a1->f0xa50_64;
    if (v55 != 0) {
        sub_144d9c130(v55);
    }
    a1->f0xa50_64 = 0;
    sub_140c68af0((void *)a1 + 1328);
    v56 = a1->f0x538_64;
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    a1->f0x538_64 = 0;
    return;
}
