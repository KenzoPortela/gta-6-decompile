#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ddc720.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140005a50.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140080df0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14061d090.h"
#include "unsorted/1406983f0.h"
#include "unsorted/1412665e0.h"
#include "unsorted/14167f190.h"
#include "unsorted/141910080.h"
#include "unsorted/141a1b450.h"
#include "unsorted/141aad000.h"
#include "unsorted/141d40120.h"
#include "unsorted/143020a00.h"
#include "unsorted/1436cddd0.h"
#include "unsorted/145750f80.h"

void sub_142ddc720(struct class_14637e0e0 *a1)
{
    uint64_t v1;

    v1 = a1->vt->vf58(a1);
    a1->f0x60_32 = a1->f0x60_32 + 1;
    if ((uint8_t)v1 == (uint8_t)a1->vt->vf58(a1)) {
        return;
    }
    sub_142ddcbf0(a1); return;
}

void sub_142ddc760(struct class_14637e0e0 *a1)
{
    uint64_t v1;
    int32_t v2;
    uint32_t v3;

    v1 = a1->vt->vf58(a1);
    v2 = a1->f0x60_32;
    v3 = v2 > 0 ? v2 - 1 : 0;
    a1->f0x60_32 = v3;
    if ((uint8_t)v1 == (uint8_t)a1->vt->vf58(a1, v3)) {
        return;
    }
    sub_142ddcbf0(a1); return;
}

int8_t sub_142ddc7b0(struct class_14637de80 *a1)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint32_t local_c;

    a1->vt->vf73(a1, &local_c);
    v1 = ((uint64_t)(sub_141d40120(local_c)));
    if (v1 == 0) {
        v2 = __clobbered_rcx;
    } else {
        if (*(uint8_t *)(v1 + 117) != 0) {
            v2 = 1;
            return v2 & 0;
        }
        v2 = 1;
        if (*(uint8_t *)(v1 + 116) != 0) {
            return v2 & v2;
        }
    }
    v3 = v2;
    return 0 & v3;
}

void sub_142ddc800(void *a1)
{
    VCALL(a1, 66)(a1); return;
}

void sub_142ddc810(struct s_142ddc810_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v3, v5;
    struct s_142ddc810_32 *v2;
    struct s_142ddc810_33 *v4;
    uint128_t v6;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_40[32];

    if (a3 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    v4 = (struct s_142ddc810_33 *)a1->f0x10_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x184_32;
    }
    VCALL(a1, 15)(a1, &local_78);
    v6 = local_78;
    *(ptr_u *)local_40 = local_68;
    *(ptr_u *)&local_40[8] = (void *)sub_142ddcad0;
    *(uint32_u *)local_68 = v5;
    *(uint32_u *)&local_68[4] = a2;
    *(uint32_u *)&local_68[8] = v1;
    *(ptr_u *)&local_40[16] = (void *)sub_142ddcbd0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    *(uint128_t *)&local_68[16] = v6;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    return;
}

void class_14637bdf0::vf75()
{
    struct class_14637bdf0 *self = this;
    void *v1, *v5, *v9;
    struct s_142ddc8d0_32 *v2;
    uint32_t v3, v7, v8, v11, v12, v13, v14, v28;
    uint64_t v4, v15;
    uint128_t v6, v10, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    uint8_t local_68[64];

    v1 = ((char *)((void *)self)) + 208;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0;
    *(uint128_t *)&self->f0xc0_32 = 0;
    self->f0x100_64 = 0x3f800000;
    self->f0x108_8 = 0;
    v2 = (struct s_142ddc8d0_32 *)self->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0xb8_32;
    if (v3 == 0) {
        return;
    }
    v4 = self->f0xa8_64;
    v5 = (void *)v2->f0xc0_64;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = (uint32_t)v4 >> 7;
    for (;;) {
        v8 = v7 & (v3 - 1);
        v9 = ((char *)(v5)) + (uint64_t)v8 * 1040;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v9)) + 16 + (v13 << 6)) != v4) goto continue_142ddc996;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = ((v13 & 0xf) << 6) + ((uint64_t)v5 + (uint64_t)(v14 >> 4) * 1040);
                *(uint128_t *)v1 = *(uint128_t *)(v15 + 64);
                v16 = *(uint128_t *)v1;
                v17 = *(uint128_t *)(((char *)((void *)self)) + 144);
                v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
                v19 = v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7));
                v20 = v_fmuladd32x4(v19, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v18));
                v21 = v_fadd32x4(v20, v20);
                v22 = self->f0x9c_32;
                *(uint128_t *)v1 = v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v16), v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v18)));
                v23 = *(uint128_t *)(v15 + 48);
                *(uint128_t *)&self->f0xc0_32 = v23;
                self->vt->vf20(self, v23, local_68);
                v24 = self->f0xc0_32;
                v25 = self->f0xc4_32;
                v26 = self->f0xc8_32;
                *(uint128_t *)&self->f0xc0_32 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)&local_68[32], v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)&local_68[16], v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_t *)local_68, *(uint128_u *)&local_68[48])));
                v27 = *(uint64_u *)(v15 + 32);
                self->f0x100_64 = v_shuffle32x4(v27, v27, 1, 0, 6, 7);
                self->f0x108_8 = 1;
                return;
            continue_142ddc996:
                v28 = (v12 - 1) & v12;
                v12 = v28;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void sub_142ddcad0(struct s_142ddcad0_0 *a1)
{
    uint16_t v1;
    struct s_142ddcad0_32 *v2, *v5;
    uint32_t v3, v8, v11, v13, v14;
    uint64_t v4, v6;
    void *v7;
    struct s_141aad000_0 *v9;
    struct s_1412665e0_0 *v10;
    struct s_142ddcad0_33 *v12;
    struct s_145750f80_2 *v15;
    uint128_t local_28;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14061d090_53 *)(*(ptr_u *)&g_14ab76980));
    v3 = a1->f0x0_32;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_142ddcad0_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v5->f0x0_32 != v3) {
        return;
    }
    v9 = (struct s_141aad000_0 *)v5->f0x8_64;
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_1412665e0_0 *)sub_141aad000(v9);
    if (v10 == NULL) {
        return;
    }
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v11 = a1->f0x8_32;
    if (v11 != 0x1ffff) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) == 0 && (v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
            v15 = (struct s_145750f80_2 *)(v13 * v12->f0x8_32 + v12->f0x0_64);
            sub_143023690(v10, a1->f0x4_32, v15, &local_28);
            return;
        }
    }
    v15 = NULL;
    sub_143023690(v10, a1->f0x4_32, v15, &local_28);
    return;
}

void sub_142ddcbd0(struct s_142ddcbd0_0 *a1, struct s_142ddcbd0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_32 = a2->f0x8_32;
        *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    }
    return;
}

__regs_t sub_142ddcbf0(struct class_14637e0e0 *a1)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3, v5, v6, v7, v9, v11, v12, v13, v15, v17, v18, v19, v22, v23, v24, v26, v28, v29, v30,
        v32, v34, v35, v36;
    struct s_142ddcbf0_35 *v4;
    void *v8, *v14, *v20, *v25, *v31, *v37;
    struct s_142ddcbf0_36 *v10;
    struct s_142ddcbf0_37 *v16;
    struct s_142ddcbf0_32 *v21;
    struct s_142ddcbf0_33 *v27;
    struct s_142ddcbf0_34 *v33;

    v1 = a1->vt->vf58(a1,   &v2);
    v3 = a1->f0x2c_32;
    if ((uint8_t)v1 == 0) {
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((v3 ^ v6) > 0x1ffff || (v7 = v4->f0x30_32, (v6 & v7) != v7)) {
                v1 = v5;
            } else {
                v8 = (void *)v4->f0x0_64;
                if (v8 == NULL) {
                    v1 = v5;
                } else {
                    ((int32_t (*)(FD_ANYARGS))sub_1436cfb80)(((char *)(v8)) + v5 * v4->f0x8_32,   &v1);
                }
            }
        }
        v9 = a1->f0x30_32;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((v9 ^ v12) > 0x1ffff || (v13 = v10->f0x30_32, (v12 & v13) != v13)) {
                v1 = v11;
            } else {
                v14 = (void *)v10->f0x0_64;
                if (v14 == NULL) {
                    v1 = v11;
                } else {
                    ((int32_t (*)(FD_ANYARGS))sub_1436cfb80)(((char *)(v14)) + v11 * v10->f0x8_32,   &v1);
                }
            }
        }
        v15 = a1->f0x34_32;
        if (v15 == 0x1ffff) {
            return __regs(  v1,   v2);
        }
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v17 = v15 & 0x1ffff;
        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
        if ((v15 ^ v18) > 0x1ffff || (v19 = v16->f0x30_32, (v18 & v19) != v19)) {
            v1 = v17;
        } else {
            v20 = (void *)v16->f0x0_64;
            if (v20 != NULL) {
                return __tailcall(sub_1436cfb80(((struct s_1436cfb70_0 *)(((char *)(v20)) + v17 * v16->f0x8_32))));
            }
            v1 = v17;
        }
    } else {
        if (v3 != 0x1ffff) {
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v22 = v3 & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
            if ((v3 ^ v23) > 0x1ffff || (v24 = v21->f0x30_32, (v23 & v24) != v24)) {
                v1 = v22;
            } else {
                v25 = (void *)v21->f0x0_64;
                if (v25 == NULL) {
                    v1 = v22;
                } else {
                    v1 = v22 * v21->f0x8_32;
                    sub_1436cfb70(((struct s_1436cfb70_0 *)(((char *)(v25)) + v1)));
                }
            }
        }
        v26 = a1->f0x30_32;
        if (v26 != 0x1ffff) {
            v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v28 = v26 & 0x1ffff;
            v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
            if ((v26 ^ v29) > 0x1ffff || (v30 = v27->f0x30_32, (v29 & v30) != v30)) {
                v1 = v28;
            } else {
                v31 = (void *)v27->f0x0_64;
                if (v31 == NULL) {
                    v1 = v28;
                } else {
                    v1 = v28 * v27->f0x8_32;
                    sub_1436cfb70(((struct s_1436cfb70_0 *)(((char *)(v31)) + v1)));
                }
            }
        }
        v32 = a1->f0x34_32;
        if (v32 == 0x1ffff) {
            return __regs(  v1,   v2);
        }
        v33 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v34 = v32 & 0x1ffff;
        v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
        if ((v32 ^ v35) > 0x1ffff || (v36 = v33->f0x30_32, (v35 & v36) != v36)) {
            v1 = v34;
        } else {
            v37 = (void *)v33->f0x0_64;
            if (v37 != NULL) {
                return __tailcall(sub_1436cfb70(((struct s_1436cfb70_0 *)(((char *)(v37)) + v34 * v33->f0x8_32))));
            }
            v1 = v34;
        }
    }
    return __regs(  v1,   v2);
}
