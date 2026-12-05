#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414749d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/1400804c0.h"
#include "unsorted/140080cb0.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1403495d0.h"
#include "unsorted/1405b6930.h"
#include "unsorted/1405d1950.h"
#include "unsorted/141095fa0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58980.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/145226dc0.h"
#include "unsorted/14526f780.h"
#include "unsorted/145311e80.h"

int32_t class_14653b5d0::vf28()
{
    uint32_t v1;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 304))) == 0) {
        if ((this->f0x180_8 & 4) == 0) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
    }
    if (sub_144e58980(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    sub_141474a40(this);
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

uint64_t sub_141474a40(struct class_14653b5d0 *a1)
{
    struct s_141474a40_32 *v1;
    struct s_144edb730_0 *v2;
    uint64_t v3, v6, v18, v20, v21, v23, v25, v29, v35;
    uint32_t v4, v8, v12, v14, v15, v19, v22, v24, v26, v27, v32, v34, v36;
    struct s_141474a40_34 *v5;
    uint8_t v7, v17, v28, v30, v37;
    struct s_141474a40_35 *v9;
    struct s_141474a40_36 *v10;
    bool v11;
    struct s_141474a40_39 *v13;
    void *v16, *v33;
    struct s_141474a40_37 *v31;

    a1->f0x1cc_8 = a1->f0x1cc_8 & 0xf9;
    v1 = (struct s_141474a40_32 *)sub_141474db0();
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141474a40_32 *)sub_144f200a0(a1->f0x158_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144edb730_0 *)sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        v3 = sub_144edb730(v2, 133);
        if ((uint8_t)v3 != 0) {
            return v3;
        }
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_141474a40_34 *)sub_144dd7510(v4);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v6 = sub_141474dd0(v5->f0x9c_32);
    if ((uint8_t)v6 != 0) {
        return v6;
    }
    v7 = v5->f0xfa_8;
    if (v7 != 0 && (v7 > 8 || !(((uint32_t)388 >> ((uint32_t)v7 & 0x1f)) & 1))) {
        return v7;
    }
    v8 = *(uint32_u *)(a1->f0x10_64 + 156);
    v9 = (struct s_141474a40_35 *)sub_144dd7510(v8);
    v10 = (struct s_141474a40_36 *)sub_145226dc0(v8);
    v11 = v9 == NULL;
    if ((v11 | (v10 == NULL)) == 0) {
        v12 = v10->f0x664_32;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v14 = v12 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if ((~v15 & v13->f0x30_32) == 0 && (v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                v16 = (void *)v13->f0x0_64;
                if (v16 != NULL) {
                    if (sub_144e58980(*(uint32_u *)(((char *)(v16)) + v14 * v13->f0x8_32 + 156)) == (uint64_t)v9) {
                        v17 = 1;
                        goto L_b11;
                    }
                }
            }
        }
    }
    v18 = sub_144e238f0(v4);
    if ((uint8_t)v18 == 0) {
        return v18;
    }
    v17 = 0;
L_b11:
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492dce20)));
    v19 = *(uint32_u *)&g_14abbef40;
    v20 = 12;
    v21 = 0;
    v22 = 0;
    do {
        v23 = v20 + (uint64_t)g_1492dc9c0;
        v24 = *(uint32_u *)v23;
        if (v24 != 0) {
            if (v24 == -1 || v24 > v19) {
                v22 = v22 + (*(uint64_u *)(g_1492dc9b4 + v20) == (uint64_t)v1);
                goto continue_b14;
            }
            *(uint32_u *)v23 = 0;
            *(uint64_u *)(g_1492dc9b4 + v20) = 0;
        }
        v21 = ((uint8_t)v21 & 1) == 0 ? 1 : (uint32_t)(uint8_t)v21;
    continue_b14:
        v20 = v20 + 24;
    } while (v20 != 780);
    v25 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)))));
    if (((uint8_t)v21 & 1) == 0 || v22 != 0) {
        return v25;
    }
    v26 = v1->f0x9c_32;
    if (v17 != 0) {
        v27 = (v21 & 0xffffffffffffff00) | 1;
    } else {
        v27 = (uint32_t)sub_141097410(v26, 14);
    }
    if ((uint8_t)sub_141097410(v26, 18) != 0) {
        v28 = 1;
    } else {
        if ((uint8_t)sub_1451bb750(v5->f0x9c_32) != 0) {
            v29 = sub_141097410(v26, 21);
            v28 = v29;
            if ((uint8_t)v29 != 0) goto L_b24;
            if (v9 == NULL) goto L_b24;
        } else if (v11) {
            v28 = 0;
            goto L_b24;
        }
        if ((uint8_t)(v9->f0xfa_8 - 7) < 2) {
            v28 = (uint8_t)sub_141097410(v26, 22);
        } else {
            v28 = 0;
        }
    L_b24:
        v30 = (uint8_t)v27 | v28;
        if (v30 != 1) {
            return ((uint64_t)v27 & 0xffffffffffffff00) | v30;
        }
    }
    v31 = (struct s_141474a40_37 *)sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v31 == NULL) {
        v32 = 0;
    } else {
        v33 = (void *)v31->f0x1888_64;
        if (v33 == NULL) {
            v32 = 0;
        } else {
            v31 = (struct s_141474a40_37 *)sub_1405bcc30(((struct s_1405bcc30_0 *)(((char *)(v33)) + 7600)), v1);
            if (v31 == NULL) {
                v32 = 0;
            } else {
                v32 = *(uint32_u *)(((char *)((void *)v31)) + 40);
            }
        }
    }
    if ((v28 & ((uint8_t)v27 ^ 1)) != 1) {
        if (v32 == 0) {
            return (uint64_t)v31;
        }
        v34 = *(uint32_u *)&g_14abbef40;
        if (v34 < v32 || v34 < a1->f0x190_32) {
            return v34;
        }
        v35 = ((uint64_t)v34 & 0xffffffffffffff00) | a1->f0x1cc_8;
    } else {
        v36 = *(uint32_u *)&g_14abbef40 - a1->f0x194_32;
        if (v36 < 1000) {
            return v36;
        }
        v35 = ((uint64_t)v36 & 0xffffffffffffff00) | (a1->f0x1cc_8 | 4);
    }
    v37 = (uint8_t)v35 | 2;
    a1->f0x1cc_8 = v37;
    return (v35 & 0xffffffffffffff00) | v37;
}

int8_t sub_141474db0(void)
{
    return ((*(uint32_u *)&g_1492dcd70 == 0) | *(uint8_t *)&g_1492dcd74) & 1;
}

int8_t sub_141474dd0(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_144db6340(a1)));
    if (v1 != 0) {
        v2 = sub_1401a2a90(((void *)(v1 + 1664)), 0x2f54d981);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
