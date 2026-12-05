#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a84eb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1401eb240.h"
#include "unsorted/140531240.h"
#include "unsorted/140830720.h"
#include "unsorted/140d51ec0.h"
#include "unsorted/1410105f0.h"
#include "unsorted/141137480.h"
#include "unsorted/1411396e0.h"
#include "unsorted/142532310.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144fc2bb0.h"
#include "unsorted/144fc2ca0.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450e1570.h"

int32_t sub_141a84eb0(struct s_141a84eb0_0 *a1, struct s_141a84eb0_1 *a2, uint32_t a3, struct s_141a84eb0_3 *a4)
{
    uint64_t rbp;
    struct s_141a84eb0_32 *v1;
    struct s_141a84eb0_33 *v2;
    struct s_1410105f0_2 *v3;
    struct s_141a84eb0_34 *v4;
    uint8_t v5, v12;
    uint64_t v6, v7, v8, v9, v10, v11, v15, v16, v17, v18, v24, v27, v28, v29, v30, v31, v32;
    struct s_141a84eb0_37 *v13;
    struct s_141a84eb0_38 *v14;
    uint32_t v19, v20, v22, v23, v26;
    struct s_141a84eb0_39 *v21;
    struct s_141a84eb0_40 *v25;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[424];

    v1 = (struct s_141a84eb0_32 *)sub_144fc2bb0(a1->f0x17c_32, a1->f0x180_64, a2);
    if (v1 == NULL) {
        rbp = 0;
        return rbp;
    }
    if (a3 <= 17 && ((uint32_t)0x3c003 >> (a3 & 0x1f)) & 1) {
        rbp = 0;
        return rbp;
    }
    v2 = (struct s_141a84eb0_33 *)sub_140830a50(a1->f0x8_64);
    v3 = (struct s_1410105f0_2 *)sub_1450ab0d0(v2->f0x9c_32);
    if (v3 == NULL) {
        rbp = 0;
        return rbp;
    }
    v4 = (struct s_141a84eb0_34 *)v1->f0x20_64;
    local_220 = (uint64_t)v2;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        sub_1450e1570(local_218, v4, v2);
        v6 = sub_141138050(local_218);
        *(uint32_u *)&local_218[412] = 0;
        v5 = v6;
        v7 = *(uint64_u *)&local_218[416];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)&local_218[408] = 0;
        *(uint64_u *)&local_218[416] = 0;
        *(uint32_u *)&local_218[380] = 0;
        v8 = *(uint64_u *)&local_218[384];
        if (v8 == 0) {
            rbp = (uint64_t)local_218;
        } else {
            sub_144d9c130(v8);
            rbp = (uint64_t)local_218;
        }
    }
    v9 = sub_140d52800((void *)v3 + 400);
    v10 = a2->f0x0_64;
    v11 = a2->f0x8_64;
    if (v5 == 1) {
        v12 = movemask64x2(v_eq64x2(*(uint128_u *)v9, *(uint128_u *)a2));
        if (v12 >> 1 != 0) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((v12 & 1) != 0) {
                return rbp;
            }
        }
    }
    if (a4->f0x8_8 == 1 && (*(uint8_t *)(*(uint64_u *)(v4->f0x28_64 + 16) + 862) & 1) == 0) {
        rbp = 0;
        return rbp;
    }
    v13 = (struct s_141a84eb0_37 *)local_220;
    local_228 = v10;
    local_230 = v11;
    v14 = (struct s_141a84eb0_38 *)sub_144f3a1d0(v13->f0x9c_32);
    if (v14 == NULL) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (v5 == 0) {
            return rbp;
        }
        v15 = local_228;
        v16 = local_230;
    } else {
        v17 = sub_142532310((void *)v14 + 5136, local_228, local_230);
        if (((v5 ^ 1) | (uint8_t)v17) != 0) {
            v18 = (uint32_t)v17;
            rbp = (v18 & 0xffffffffffffff00) | ((uint8_t)v18 ^ 1);
            return rbp;
        }
        if ((v14->f0x1454_8 & 0x20) != 0) {
            v19 = v14->f0x1460_32;
            v15 = local_228;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (v19 == 0) {
                v16 = local_230;
            } else {
                v20 = v4->f0x20_32;
                v21 = *(ptr_u *)(v14->f0x1458_64 + ((uint64_t)(v20 % v19) << 3));
                v16 = local_230;
                if (v21 != NULL) {
                    for (;;) {
                        v22 = v21->f0x0_32;
                        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v22 != v20);
                        if (v22 == v20) break;
                        v21 = (struct s_141a84eb0_39 *)v21->f0x8_64;
                        if (v21 == NULL) break;
                    }
                }
            }
        } else {
            rbp = 0;
            v15 = local_228;
            v16 = local_230;
        }
    }
    v23 = v1->f0x18_32;
    v24 = local_220;
    if (v23 != 0x1ffff) {
        v25 = *(ptr_u *)&g_14abbe2e8;
        v26 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)(v23 & 0x1ffff) << 2));
        if ((~v26 & v25->f0x30_32) == 0) {
            if ((v26 & 0x7fe0000) == (v23 & 0xfffe0000)) {
                if (((uint8_t)rbp & (v25->f0x0_64 != 0)) != 0) goto L_b40;
            }
        }
    }
    sub_1410105f0(local_218, a2, v3, v24);
    v27 = sub_141138050(local_218);
    *(uint32_u *)&local_218[412] = 0;
    v28 = *(uint64_u *)&local_218[416];
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&local_218[408] = 0;
    *(uint64_u *)&local_218[416] = 0;
    *(uint32_u *)&local_218[380] = 0;
    v29 = *(uint64_u *)&local_218[384];
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    if ((uint8_t)v27 != 0) {
        rbp = 0;
        return rbp;
    }
    v15 = a2->f0x0_64;
    v16 = a2->f0x8_64;
L_b40:
    if (v15 == 0 || v16 == 0) {
        if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
            rbp = 0;
            return rbp;
        }
    }
    sub_1410105f0(local_218, a2, v3, v24);
    v30 = sub_141138050(local_218);
    *(uint32_u *)&local_218[412] = 0;
    v18 = (uint32_t)v30;
    v31 = *(uint64_u *)&local_218[416];
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    *(uint32_u *)&local_218[408] = 0;
    *(uint64_u *)&local_218[416] = 0;
    *(uint32_u *)&local_218[380] = 0;
    v32 = *(uint64_u *)&local_218[384];
    if (v32 == 0) {
        rbp = (v18 & 0xffffffffffffff00) | ((uint8_t)v18 ^ 1);
        return rbp;
    }
    sub_144d9c130(v32);
    rbp = (v18 & 0xffffffffffffff00) | ((uint8_t)v18 ^ 1);
    return rbp;
}
