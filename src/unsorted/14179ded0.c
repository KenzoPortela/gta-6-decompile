#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14179ded0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/140013a90.h"
#include "unsorted/1401272f0.h"
#include "unsorted/140319fd0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141146400.h"
#include "unsorted/1412f0ce0.h"
#include "unsorted/14175f090.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e89c50.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144fdef30.h"

int32_t sub_14179ded0(struct s_14179ded0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v18, v19, v25, v26, v27, v28, v29, v32;
    void *v2, *v10, *v20, *v24, *v30, *v31;
    uint128_t v7, v11;
    struct s_14179ded0_32 *v17;
    uint64_t v21, v22, v35;
    uint8_t v23, v34;
    struct s_14179ded0_33 *v33;

    v1 = *(uint32_u *)&g_147f035b8;
    v2 = *(ptr_u *)&g_147f035c0;
    if (v1 == 0) {
        v3 = 0xffffffff;
    } else {
        v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = v2 + (uint64_t)v9 * 1360;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 84) == a2) {
                        v3 = v14 | (v9 << 4);
                        goto break_b6;
                    }
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v8 = v9 + 1;
        }
    }
break_b6:
    v16 = a1->f0x58_32;
    if (v16 == 0x1ffff) {
        return 0;
    }
    v17 = *(ptr_u *)&g_14abb6918;
    v18 = v16 & 0x1ffff;
    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
    if ((~v19 & v17->f0x30_32) != 0 || (v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
        return 0;
    }
    if (v3 == -1) {
        return 0;
    }
    v20 = (void *)v17->f0x0_64;
    if (v20 == NULL) {
        return 0;
    }
    v21 = v18 * v17->f0x8_32;
    v22 = (uint64_t)(v3 & 0xf) * 84 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 1360);
    v23 = (uint8_t)sub_144e8a1a0(a1, a2, 0);
    if (v23 == 0 && *(uint8_t *)(v22 + 70) == 0) {
        return 0;
    }
    if ((~v23 & (*(uint32_u *)(v22 + 48) != 0)) != 0) {
        return 0;
    }
    v24 = v20 + v21;
    if (*(uint32_u *)(v22 + 88) == 1) {
        if ((uint8_t)sub_140319fd0(v24) == 0) {
            return 0;
        }
    }
    v25 = *(uint32_u *)(v22 + 52);
    if (v25 == 0) {
        v26 = a1->f0x33c_32;
    } else {
        v27 = *(uint32_u *)(v22 + 80);
        if (v27 != 0) {
            if (v27 != 1) {
                return 0;
            }
            v28 = a1->f0x33c_32;
            if ((v28 & v25) == 0) {
                return 0;
            }
            v26 = v28;
        } else {
            v29 = a1->f0x33c_32;
            if ((~v29 & v25) != 0) {
                return 0;
            }
            v26 = v29;
        }
    }
    if ((*(uint32_u *)(v22 + 60) & v26) != 0) {
        return 0;
    }
    v30 = v24 + 156;
    v31 = (void *)(v22 + 76);
    v32 = *(uint32_u *)v31;
    v33 = (struct s_14179ded0_33 *)sub_144dd7540(*(uint32_u *)v30);
    if (v33 == NULL) {
        v34 = 0;
    } else {
        v34 = (v33->f0x898_64 != 0) & (v33->f0x10_8 >> 5);
    }
    if (v32 - 3 < 0xfffffffe || v34 != 0) {
        v35 = v32;
    } else {
        if ((uint8_t)sub_14179e270(a1->f0x58_32, a1->f0x344_8) == 0) {
            return 0;
        }
        if (sub_144fdf400(*(uint32_u *)v30) == 0) {
            return 0;
        }
        v35 = *(uint32_u *)v31;
    }
    if ((uint32_t)v35 == 0) {
        if ((uint8_t)sub_14175f090(v24) != 0) {
            return 0;
        }
    }
    if (*(uint32_u *)(v22 + 24) == 0) {
        if ((uint8_t)sub_14179e150(v24) != 0) {
            return 0;
        }
    }
    return (v35 & 0xffffffffffffff00) | 1;
}

int32_t sub_14179e150(struct s_14179e190_0 *a1)
{
    uint64_t v1;

    v1 = sub_14179e180(a1);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_14179e190(a1, 1);
}

int32_t sub_14179e180(struct s_14179e190_0 *a1)
{
    return sub_14179e190(a1, 5);
}

int32_t sub_14179e190(struct s_14179e190_0 *a1, uint32_t a2)
{
    struct s_14179e190_32 *v1;
    struct s_14179e190_33 *v2;
    uint8_t v3;

    if ((uint8_t)sub_144ef6160(a1) == 0) {
        return 0;
    }
    v1 = (struct s_14179e190_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14179e190_33 *)v1->f0x898_64;
        if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) == 0) {
            v3 = v2->f0xfa_8;
            if (v3 == a2) {
                return sub_14179e200(a1, v2->f0x9c_32, v3);
            }
        }
    }
    return 0;
}

int8_t sub_14179e200(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    v1 = sub_144eb3780(a2);
    v2 = sub_144eb3750(a2);
    if (v1 == 0) {
        v3 = v2;
        v4 = 0;
    } else {
        v3 = sub_144db6390(v1 + 64, 1);
        v4 = v3 == (uint64_t)a1;
    }
    if (a3 != 5) {
        if (a3 != 1) {
            return 0;
        }
        v3 = a3;
    }
    return (v2 == (uint64_t)a1) | v4;
}

int32_t sub_14179e270(uint32_t a1, uint8_t a2)
{
    struct s_14179e270_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = v4 + v2 * v1->f0x8_32;
        if ((*(uint8_t *)(v5 + 232) & 2) == 0 && (a2 & 1) != 0) {
            return sub_141146c30(v5, 0);
        }
    }
    return 0;
}
