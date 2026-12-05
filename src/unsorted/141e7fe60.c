#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e7fe60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1416f5f00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145bf5b40.h"

void sub_141e7fe60(struct s_145bf5c80_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v9, v11, v16, v17, v18, v26, v30, v31, v34, v37, v42, v44, v45, v51;
    struct s_141e7fe60_35 *v6;
    void *v7, *v10, *v28, *v32, *v35, *v38, *v47, *v49, *v52, *v53, *v55, *v56;
    uint32_t v8, v14, v19, v20, v22, v23, v25, v27, v29, v33, v36, v40, v46, v48, v50, v54;
    bool v12, v21;
    uint16_t v13;
    uint8_t v15, v39;
    struct s_141e7fe60_36 *v24;
    struct s_141e7fe60_40 *v41;
    struct s_141e7fe60_41 *v43;
    uint32_t local_98;
    uint8_t local_94[12];
    uint8_t local_88[24];
    uint8_t local_70[17];
    uint8_t local_58[16];
    uint8_t local_48[8];

    v1 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)local_88 = a2;
    if (((v1 + 0x1fffff >= a2) & (v1 <= a2)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)local_88 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)local_88 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)local_88;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    v6 = *(ptr_u *)v5;
    v7 = (void *)v6->f0x1610_64;
    v8 = v6->f0x161c_32;
    v9 = v6->f0x1608_64;
    if ((~v9 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v10 = v7 + (uint16_t)(v9 >> 32) * v8;
        v11 = v6->f0x1608_64;
        v12 = v9 == v11;
        v6->f0x1608_64 = v12 ? (uint32_t)(v9 + 1) | ((v9 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v10 << 32) : v11;
        v9 = v12 ? v9 : v11;
        if (v12) break;
        if ((~v9 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v13 = ((uint32_t)(uint64_t)v10 - v6->f0x1610_32) / v6->f0x161c_32;
    *(uint64_u *)v10 = (v4 & 0xffffffffffffff) + 0x100000000000000;
    v14 = v13;
    v15 = (uint8_t)v13 & 0x1f;
    v16 = v14 >> 5 << 2;
    v17 = v6->f0x1620_64 + v16;
    *(uint32_u *)v17 = *(uint32_u *)v17 | shl32(1, v15);
    v18 = v6->f0x1630_64 + v16;
    *(uint32_u *)v18 = *(uint32_u *)v18 & rol32(0xfffffffe, v15);
    v19 = v6->f0x1640_32;
    for (;;) {
        if (v19 > v14) break;
        v20 = v6->f0x1640_32;
        v21 = v19 == v20;
        v6->f0x1640_32 = v21 ? (uint32_t)((uint64_t)v13 + 1) : v20;
        v22 = v21 ? (uint64_t)v19 : (uint64_t)v20;
        if (v19 != v22) {
            v19 = v22;
        } else {
            break;
        }
    }
    if (v14 == v6->f0x1618_32) {
        __trap("bp");
    }
    v23 = v6->f0x17d0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v24 == NULL) {
        return;
    }
    v25 = *(uint32_u *)(v24->f0x8_64 + 840);
    *(uint32_u *)local_94 = v25;
    if (v25 == 0) {
        return;
    }
    *(ptr_u *)&local_58[8] = local_48;
    *(uint64_u *)local_58 = 1;
    sub_145bf5b40(a1, local_70, local_94, local_58);
    *(uint32_u *)&local_58[4] = 0;
    v26 = *(uint64_u *)&local_58[8];
    if ((uint64_t)local_48 != v26 && v26 != 0) {
        sub_144d9c130(v26);
    }
    v27 = *(uint32_u *)&local_70[12];
    if (*(uint8_t *)&local_70[16] != 1) {
        v28 = *(ptr_u *)local_70;
        v29 = v27 & 0xf;
        v30 = v27 >> 4;
        *(ptr_u *)&local_88[16] = v28;
        v31 = (v29 << 5) + (v30 * 528 + (uint64_t)v28);
        v32 = *(ptr_u *)(v31 + 32);
        v33 = *(uint32_u *)(v31 + 28);
        if (v33 == 0) {
            v34 = 0;
            v35 = v32;
            v36 = v23;
        } else {
            v37 = (uint64_t)v33 << 2;
            v38 = (void *)*(uint64_t __seg_gs *)0x58;
            *(ptr_u *)&local_94[4] = v32 + v37;
            if (*(uint8_t *)(*(uint64_u *)(v38 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                local_98 = v23;
                *(uint64_u *)&local_88[8] = v31 + 24;
                v39 = 0;
                for (;;) {
                    v40 = *(uint32_u *)v32;
                    if (v39 == 0) {
                        sub_1455db994();
                        v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v39 = v41->f0x8_8;
                    }
                    if ((int32_t)v40 > -1) goto continue_b34;
                    v42 = *(uint64_u *)v5 + ((v40 & 0xf) << 6);
                    if ((*(uint64_u *)(*(uint64_u *)(v42 + 5520) + ((v40 >> 4) & 0xffff) * *(uint32_u *)(v42 + 5532)) & 0xffffffffffffff) == a2) break;
                continue_b34:
                    if (v37 == 4) {
                        v32 = *(ptr_u *)&local_94[4];
                        break;
                    }
                    v32 = v32 + 4;
                    v37 = v37 - 4;
                }
                v43 = *(ptr_u *)&local_88[8];
                v34 = v43->f0x4_32;
                v35 = v32;
                v36 = local_98;
                v32 = (void *)v43->f0x8_64;
            } else {
                v44 = *(uint64_u *)v5 + 5512;
                v45 = 0;
                do {
                    v35 = v32 + v45;
                    v46 = *(uint32_u *)v35;
                    if ((int32_t)v46 > -1) goto continue_b21;
                    v47 = (void *)(v44 + ((v46 & 0xf) << 6));
                    if ((*(uint64_u *)(*(uint64_u *)(v47 + 8) + ((v46 >> 4) & 0xffff) * *(uint32_u *)(v47 + 20)) & 0xffffffffffffff) == a2) {
                        v34 = v33;
                        v36 = v23;
                        goto L_b39;
                    }
                continue_b21:
                    v45 = v45 + 4;
                } while (v37 != v45);
                v34 = v33;
                v35 = *(ptr_u *)&local_94[4];
                v36 = v23;
            }
        }
    L_b39:
        if ((uint64_t)v35 != (uint64_t)v32 + ((uint64_t)(uint32_t)v34 << 2)) {
            return;
        }
        v48 = v29;
        v49 = *(ptr_u *)&local_88[16];
    } else {
        v49 = *(ptr_u *)local_70;
        v50 = v27 & 0xf;
        v30 = v27 >> 4;
        v36 = v23;
        v48 = v50;
        v34 = *(uint32_u *)(v49 + v30 * 528 + (v50 << 5) + 28);
    }
    v51 = (v48 << 5) + (v30 * 528 + (uint64_t)v49);
    v52 = (void *)(v51 + 24);
    if ((uint32_t)v34 != *(uint32_u *)v52) {
        v53 = *(ptr_u *)(v51 + 32);
    } else {
        v54 = ((uint32_t)v34 > 1 ? (uint32_t)v34 >> 1 : 1) + (uint32_t)v34;
        if (v54 < 2) {
            v53 = (void *)(v51 + 40);
        } else {
            v53 = (void *)sub_144d9c140(4, (uint64_t)v54 << 2);
            v34 = *(uint32_u *)(v51 + 28);
        }
        if ((uint32_t)v34 != 0) {
            memcpy(v53, *(uint64_u *)(v51 + 32), (uint64_t)(uint32_t)v34 << 2);
        }
        v55 = (void *)(v51 + 32);
        v56 = *(ptr_u *)v55;
        if (((v56 == NULL) | (v51 + 40 == (uint64_t)v56)) == 0) {
            sub_144d9c130(v56);
        }
        *(ptr_u *)v55 = v53;
        *(uint32_u *)v52 = v54;
        v34 = *(uint32_u *)(v51 + 28);
    }
    *(uint32_u *)(v51 + 28) = v34 + 1;
    *(uint32_u *)(v53 + ((uint64_t)(uint32_t)v34 << 2)) = (v14 << 4) | (v36 << 28) | 0x80000002;
    return;
}
