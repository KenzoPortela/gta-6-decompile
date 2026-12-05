#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cb71c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1401a7520.h"
#include "unsorted/1402a8130.h"
#include "unsorted/140430870.h"
#include "unsorted/140551300.h"
#include "unsorted/1405580e0.h"
#include "unsorted/14059e840.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/140a087c0.h"
#include "unsorted/140e143b0.h"
#include "unsorted/14149f0f0.h"
#include "unsorted/141a31000.h"
#include "unsorted/141a31080.h"
#include "unsorted/141a31420.h"
#include "unsorted/143065af0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14573c3b0.h"

void sub_141cb71c0(struct class_1463c0050 *a1, struct s_141cb71c0_1 *a2)
{
    uint64_t rbp;
    uint16_t v1, v11, v28;
    struct s_141cb71c0_33 *v2, *v5;
    uint32_t v3, v8, v14, v16, v17, v18, v22, v24, v25, v30, v32, v33, v35;
    uint64_t v4, v6, v13, v36, v37, v39;
    void *v7, *v12, *v19, *v20, *v21, *v26, *v34, *v38;
    struct s_141cb71c0_34 *v9;
    uint8_t v10, v27;
    struct s_141cb71c0_35 *v15;
    struct s_141cb71c0_36 *v23;
    struct s_141cb71c0_38 *v29;
    struct s_141cb71c0_39 *v31;
    uint64_t local_68;
    uint32_t local_5c;

    if (a1->f0x778_32 == 14) {
        return;
    }
    sub_141a31420(a1, &local_5c);
    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 == 0) {
        local_68 = 0;
    } else {
        v2 = *(ptr_u *)&g_14ab72eb8;
        v3 = local_5c;
        v4 = v1;
        v5 = v2;
        do {
            v6 = v4 >> 1;
            v7 = (void *)v5 + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= v3 ? v6 : ~v6 + v4;
            v5 = (struct s_141cb71c0_33 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 == (uint64_t)v2 + ((uint32_t)v1 << 4)) {
            local_68 = 0;
        } else if (v5->f0x0_32 != v3) {
            local_68 = 0;
        } else {
            v9 = (struct s_141cb71c0_34 *)v5->f0x8_64;
            if (v9 == NULL) {
                local_68 = 0;
            } else {
                v10 = v9->f0x3a_8 & 8;
                local_68 = (uint64_t)v9;
                if (v10 != 0) {
                    if (sub_140a09cc0(a1->f0x138_64, a1->f0x140_16) == 0) {
                        return;
                    }
                }
            }
        }
    }
    v11 = a1->f0x140_16;
    if (v11 == 0) {
        return;
    }
    v12 = (void *)a1->f0x138_64;
    v13 = 0;
    do {
        v14 = *(uint32_u *)(v12 + v13);
        if (v14 == 0x1ffff) goto continue_b14;
        v15 = *(ptr_u *)&g_14ab83d70;
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((v14 ^ v17) > 0x1ffff) goto continue_b14;
        v18 = v15->f0x30_32;
        if ((v17 & v18) != v18) goto continue_b14;
        v19 = (void *)v15->f0x0_64;
        if (v19 == NULL) goto continue_b14;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        v20 = v19 + v16 * v15->f0x8_32;
        v21 = v20 + 348;
        v22 = *(uint32_u *)v21;
        if (v22 != 0x1ffff) {
            v23 = *(ptr_u *)&g_14abbe2e8;
            v24 = v22 & 0x1ffff;
            v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
            if ((~v25 & v23->f0x30_32) == 0 && (v25 & 0x7fe0000) == (v22 & 0xfffe0000)) {
                v26 = (void *)v23->f0x0_64;
                if (v26 != NULL) {
                    if ((*(uint32_u *)(v26 + v24 * v23->f0x8_32 + 180) & 0x3e) == 10) goto continue_b14;
                    rbp = 0;
                }
            }
        }
        if (*(int32_u *)&g_147f04970 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147f04970);
            if (*(uint32_u *)&g_147f04970 == -1) {
                *(uint8_t *)&g_147f0496c = (uint8_t)sub_1409d3e70(0x5dc9cee1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                sub_1455db934(&g_147f04970);
            }
        }
        v27 = (uint8_t)rbp & *(uint8_t *)&g_147f0496c;
        rbp = (rbp & 0xffffffffffffff00) | v27;
        if (v27 == 1) {
            if ((a1->f0x519_8 & 2) == 0 && (*(uint8_t *)(v20 + 521) & 2) != 0 && *(uint32_u *)(v20 + 368) == 7) {
                sub_14573c3b0(a1, 33);
                return;
            }
        }
        if ((uint8_t)sub_141a31080(a1, *(uint32_u *)v21) == 0) {
            sub_141a31000(v20, 0);
        } else {
            v28 = *(uint32_u *)(v20 + 252);
            if (((uint8_t)v28 & 0x10) != 0) goto continue_b14;
            if ((v28 >> 10) & 1) {
                v29 = (struct s_141cb71c0_38 *)sub_140e14650(a1->f0x138_64, a1->f0x140_16);
                if (v29 != NULL) {
                    v30 = v29->f0x15c_32;
                    if (v30 != 0x1ffff) {
                        v31 = *(ptr_u *)&g_14abbe2e8;
                        v32 = v30 & 0x1ffff;
                        v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
                        if ((~v33 & v31->f0x30_32) == 0 && (v33 & 0x7fe0000) == (v30 & 0xfffe0000)) {
                            v34 = (void *)v31->f0x0_64;
                            if (v34 != NULL) {
                                if ((uint8_t)sub_14059ed10(v34 + v32 * v31->f0x8_32) != 0) goto continue_b14;
                            }
                        }
                    }
                }
            }
            v35 = a2->f0x9c_32;
            if ((uint8_t)sub_14149f750(v35, 0) == 0) {
                v36 = *(uint64_u *)(v20 + 520) | 0x4000000;
                *(uint64_u *)(v20 + 520) = v36 | 0x80000000;
                rbp = v35;
            } else {
                if ((uint8_t)sub_1405580e0(v35) != 0 || (a1->f0xd0_32 & 0xfe000000) == 0x10000000) {
                    sub_1430685c0(v20, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1);
                    if ((uint8_t)sub_143068b00(a1, a2, local_68) != 0) {
                        v37 = a1->f0x530_64;
                        if (!((v37 >> 53) & 1)) {
                            a1->f0x530_64 = v37 | 0x20000000000000;
                        }
                    }
                    v38 = v20 + 523;
                    *(uint8_t *)v38 = *(uint8_t *)v38 | 8;
                    sub_143068c00(v20, (uint32_t)f32_to_i64_trunc(900.0f * a1->f0x424_f32) + *(uint32_u *)&g_14abbef40);
                    v39 = *(uint64_u *)(v20 + 520);
                } else {
                    v39 = *(uint64_u *)(v20 + 520) | 0x4000000;
                }
                *(uint64_u *)(v20 + 520) = v39 | 0x80000000;
                rbp = v35;
            }
        }
    continue_b14:
        v13 = v13 + 4;
    } while ((uint32_t)v11 << 2 != v13);
    return;
}
