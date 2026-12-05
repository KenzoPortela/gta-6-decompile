#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453e6430.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401f4640.h"
#include "unsorted/1403e0020.h"
#include "unsorted/140c1e8a0.h"
#include "unsorted/140c1f180.h"
#include "unsorted/140ccd070.h"
#include "unsorted/140cd83c0.h"
#include "unsorted/142b8fb20.h"
#include "unsorted/142b93a00.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1453e6430(void)
{
    void *v1, *v5, *v11, *v12, *v14, *v19, *v22, *v26, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35,
        *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43;
    uint32_t v2, v4, v10, v15, v20, v25;
    int8_t v3;
    uint64_t v6, v8, v13, v16, v17, v18, v21, v27;
    struct s_1453e6430_36 *v7;
    struct s_1453e6430_35 *v9;
    struct s_1453e6430_37 *v23;
    uint8_t v24;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v1 = (void *)&g_14abce29c;
    } else {
        v1 = *(ptr_u *)&g_14abce2a8;
    }
    v2 = *(uint32_u *)&g_147c177a4;
    v3 = *(uint8_t *)&g_147c178da;
    v4 = *(uint32_u *)v1 - 1;
    if (v2 != 0) {
        v5 = *(ptr_u *)&g_147c177a8;
        if (((v3 > 0) | (*(uint32_u *)&g_147c178c8 == v4)) == 0) {
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v5 + (v6 << 3));
                if (v7 != NULL) {
                    v7->f0x214_8 = v7->f0x214_8 & 0xfe;
                }
                v6 = v6 + 1;
            } while (v6 < v2);
        } else {
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v5 + (v8 << 3));
                if (v9 != NULL) {
                    v9->f0x214_8 = v9->f0x214_8 & 0xfc;
                }
                v8 = v8 + 1;
            } while (v8 < v2);
        }
    }
    if (v3 == 0) {
        v10 = *(uint32_u *)&g_147c17744;
        if (v10 != 0) {
            v11 = *(ptr_u *)&g_147c17738;
            v12 = *(ptr_u *)&g_147c17748;
            if (*(uint32_u *)&g_147c178cc != v4) {
                v13 = 0;
                do {
                    v14 = v11 + (uint64_t)*(uint16_u *)(v12 + v13) * 240;
                    v15 = *(uint32_u *)(v14 + 104);
                    if (v15 == -1) goto continue_1453e6837;
                    v16 = (uint16_t)v15;
                    if (((*(uint32_u *)(*(uint64_u *)&g_147c17778 + (v16 << 2)) ^ v15) & 0xff0000) == 0) {
                        v17 = *(uint64_u *)(*(uint64_u *)&g_147c177a8 + (v16 << 3)) + 532;
                        *(uint8_t *)v17 = (*(uint8_t *)v17 & 0xfe) | ((*(uint8_t *)(v14 + 236) >> 2) & 1);
                    }
                continue_1453e6837:
                    v13 = v13 + 2;
                } while ((uint64_t)v10 << 1 != v13);
            } else {
                v18 = 0;
                do {
                    v19 = v11 + (uint64_t)*(uint16_u *)(v12 + v18) * 240;
                    v20 = *(uint32_u *)(v19 + 104);
                    if (v20 == -1) goto continue_1453e65cb;
                    v21 = (uint16_t)v20;
                    if (((*(uint32_u *)(*(uint64_u *)&g_147c17778 + (v21 << 2)) ^ v20) & 0xff0000) == 0) {
                        v22 = v19 + 236;
                        v23 = *(ptr_u *)(*(uint64_u *)&g_147c177a8 + (v21 << 3));
                        v24 = (v23->f0x214_8 & 0xfe) | ((*(uint8_t *)v22 >> 2) & 1);
                        v23->f0x214_8 = v24;
                        v23->f0x214_8 = (v24 & 0xfd) | (*(uint8_t *)v22 & 2);
                        v23->f0x14c_32 = *(uint16_u *)(v19 + 196);
                    }
                continue_1453e65cb:
                    v18 = v18 + 2;
                } while ((uint64_t)v10 << 1 != v18);
            }
        }
    }
    v25 = *(uint32_u *)&g_147c17760;
    *(v256_u *)&g_147c175a8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c17590 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c17570 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c17550 = v256(0, 0, 0, 0);
    if (v25 != 0) {
        v26 = *(ptr_u *)&g_147c17768;
        v27 = 0;
        do {
            v28 = v26 + v27;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v28 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v28 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v28 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v28 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v28 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v28 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v28 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v28 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v28 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v28 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v28 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v28 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v28 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v28 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v28 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v27 = v27 + 144;
        } while (((uint64_t)v25 << 4) + ((uint64_t)v25 << 7) != v27);
    }
    *(uint32_u *)&g_147c17764 = 0;
    *(uint32_u *)&g_147c17744 = 0;
    *(uint32_u *)&g_147c17754 = 0;
    *(uint8_t *)&g_147c178d9 = 0;
    *(uint8_t *)&g_147c178db = 0;
    return 0;
}
