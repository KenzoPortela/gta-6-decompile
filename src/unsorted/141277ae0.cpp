#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141277ae0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140151590.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bd0a0.h"
#include "unsorted/14087d530.h"
#include "unsorted/140a1bec0.h"
#include "unsorted/140f0fcb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd1ac0.h"
#include "unsorted/144f21090.h"
#include "unsorted/144fefc30.h"
#include "unsorted/145402550.h"
#include "unsorted/145402560.h"

void sub_141277ae0(struct s_141277ae0_0 *a1, uint32_t a2, struct s_141277c40_0 *a3)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v3;
    uint64_t v4, v9, v10, v11;
    struct s_141277ae0_32 *v5;
    bool v12;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 33) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 132);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    sub_141277c40(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab128));
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v5->f0x10_32 = v5->f0x10_32 - 1;
    v10 = v8 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0xfffe0000);
        v11 = v5->f0x20_64;
        v12 = v9 == v11;
        v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
        if (v9 != v11) {
            v9 = v12 ? v9 : v11;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, a3); return;
    }
    return;
}

void sub_141277c40(struct s_141277c40_0 *a1)
{
    uint64_t v1, v2, v20, v23, v40, v43;
    void *v3, *v5, *v8, *v10, *v13, *v15, *v18, *v21, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v41;
    uint32_t v4, v6, v7, v9, v11, v12, v14, v16, v17, v19, v22, v42;
    struct s_141277c40_32 *v44;

    a1->f0x450_64 = (uint64_t)&g_146305880;
    a1->f0x484_32 = 0;
    v1 = a1->f0x488_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x480_32 = 0;
    a1->f0x488_64 = 0;
    a1->f0x3f8_64 = (uint64_t)&g_146305880;
    a1->f0x42c_32 = 0;
    v2 = a1->f0x430_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x428_32 = 0;
    a1->f0x430_64 = 0;
    a1->f0x2e8_64 = (uint64_t)&g_146305830;
    a1->f0x348_64 = (uint64_t)&g_1461f6a70;
    a1->f0x378_64 = 2;
    v3 = (void *)a1->f0x220_64;
    v4 = a1->f0x21c_32;
    v5 = v3;
    v6 = v4;
    while (v6 != 0) {
        if (*(uint32_u *)v5 != 0) {
            v7 = v6 - 1;
            *(uint32_u *)v5 = 0;
            a1->f0x21c_32 = v7;
            v6 = v7;
        }
        v5 = ((char *)(v5)) + 8;
    }
    if (((v3 == NULL) | ((uint64_t)a1 + 552 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x218_32 = 2;
    a1->f0x220_64 = 0;
    v8 = (void *)a1->f0x1b8_64;
    v9 = a1->f0x1b4_32;
    v10 = v8;
    v11 = v9;
    while (v11 != 0) {
        if (*(uint32_u *)v10 != 0) {
            v12 = v11 - 1;
            *(uint32_u *)v10 = 0;
            a1->f0x1b4_32 = v12;
            v11 = v12;
        }
        v10 = ((char *)(v10)) + 8;
    }
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x1b0_32 = 0;
    a1->f0x1b8_64 = 0;
    v13 = (void *)a1->f0x1a8_64;
    v14 = a1->f0x1a4_32;
    v15 = v13;
    v16 = v14;
    while (v16 != 0) {
        if (*(uint32_u *)v15 != 0) {
            v17 = v16 - 1;
            *(uint32_u *)v15 = 0;
            a1->f0x1a4_32 = v17;
            v16 = v17;
        }
        v15 = ((char *)(v15)) + 8;
    }
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    a1->f0x1a0_32 = 0;
    a1->f0x1a8_64 = 0;
    v18 = (void *)a1->f0x198_64;
    v19 = a1->f0x194_32;
    if (v19 != 0) {
        v20 = (uint64_t)v19 << 3;
        do {
            sub_144fefc30(v18);
            v18 = ((char *)(v18)) + 8;
            v20 = v20 - 8;
        } while (v20 != 0);
        v18 = (void *)a1->f0x198_64;
    }
    a1->f0x194_32 = 0;
    if (v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    a1->f0x190_32 = 0;
    a1->f0x198_64 = 0;
    v21 = (void *)a1->f0x188_64;
    v22 = a1->f0x180_32;
    if (v22 != 0) {
        v23 = 0;
        do {
            v24 = ((char *)(v21)) + v23;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v24)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v24)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v24)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v24)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v24)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v24)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v24)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v24)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v24)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v24)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v24)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v24)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v24)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v24)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v24)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v23 = v23 + 144;
        } while (((uint64_t)v22 << 4) + ((uint64_t)v22 << 7) != v23);
        v21 = (void *)a1->f0x188_64;
    }
    a1->f0x184_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    a1->f0x180_32 = 0;
    a1->f0x188_64 = 0;
    sub_141278090(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 368)));
    v40 = a1->f0x178_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    a1->f0x170_32 = 0;
    a1->f0x178_64 = 0;
    v41 = (void *)a1->f0x158_64;
    v42 = a1->f0x154_32;
    if (v42 != 0) {
        v43 = 0;
        do {
            v44 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v41)) + v43)));
            if (v44 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v44->f0x30_64)));
            }
            v43 = v43 + 16;
        } while ((uint64_t)v42 << 4 != v43);
        v41 = (void *)a1->f0x158_64;
    }
    a1->f0x154_32 = 0;
    if ((uint64_t)a1 + 352 != (uint64_t)v41 && v41 != NULL) {
        sub_144d9c130(((uint64_t)(v41)));
    }
    a1->f0x150_32 = 1;
    a1->f0x158_64 = 0;
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 312)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 288)));
    ((struct class_14633ab30 *)((struct class_14633ab30 *)((uint64_t)a1 + 160)))->dtor();
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 96)))->dtor_7(); return;
}

void sub_141278090(struct s_141278090_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v34;
    uint64_t v3;
    struct s_141278090_32 *v5;
    struct s_141278090_33 *v7;
    struct s_141278090_34 *v9;
    struct s_141278090_35 *v11;
    struct s_141278090_36 *v13;
    struct s_141278090_37 *v15;
    struct s_141278090_38 *v17;
    struct s_141278090_39 *v19;
    struct s_141278090_40 *v21;
    struct s_141278090_41 *v23;
    struct s_141278090_42 *v25;
    struct s_141278090_43 *v27;
    struct s_141278090_44 *v29;
    struct s_141278090_45 *v31;
    struct s_141278090_46 *v33;
    struct s_141278090_47 *v35;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            v5 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v4)) + 24)));
            if (v5 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v5->f0x30_64)));
            }
        }
        v6 = ((char *)(v4)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            v7 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v4)) + 48)));
            if (v7 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v7->f0x30_64)));
            }
        }
        v8 = ((char *)(v4)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            v9 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v4)) + 72)));
            if (v9 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v9->f0x30_64)));
            }
        }
        v10 = ((char *)(v4)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            v11 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v4)) + 96)));
            if (v11 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v11->f0x30_64)));
            }
        }
        v12 = ((char *)(v4)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            v13 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v4)) + 120)));
            if (v13 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v13->f0x30_64)));
            }
        }
        v14 = ((char *)(v4)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            v15 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v4)) + 144)));
            if (v15 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v15->f0x30_64)));
            }
        }
        v16 = ((char *)(v4)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            v17 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v4)) + 168)));
            if (v17 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v17->f0x30_64)));
            }
        }
        v18 = ((char *)(v4)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            v19 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v4)) + 192)));
            if (v19 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v19->f0x30_64)));
            }
        }
        v20 = ((char *)(v4)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            v21 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v4)) + 216)));
            if (v21 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v21->f0x30_64)));
            }
        }
        v22 = ((char *)(v4)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            v23 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v4)) + 240)));
            if (v23 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v23->f0x30_64)));
            }
        }
        v24 = ((char *)(v4)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
            v25 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v4)) + 264)));
            if (v25 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v25->f0x30_64)));
            }
        }
        v26 = ((char *)(v4)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            v27 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v4)) + 288)));
            if (v27 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v27->f0x30_64)));
            }
        }
        v28 = ((char *)(v4)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            v29 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v4)) + 312)));
            if (v29 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v29->f0x30_64)));
            }
        }
        v30 = ((char *)(v4)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
            v31 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v4)) + 336)));
            if (v31 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v31->f0x30_64)));
            }
        }
        v32 = ((char *)(v4)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            v33 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v4)) + 360)));
            if (v33 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v33->f0x30_64)));
            }
        }
        v34 = ((char *)(v4)) + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v34)) goto continue_b50;
        *(uint8_t *)v34 = 128;
        v35 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v4)) + 384)));
        if (v35 != NULL) {
            sub_144dd1d70(((struct s_1403b4f50_33 *)(v35->f0x30_64)));
        }
    continue_b50:
        v3 = v3 + 400;
    } while ((uint64_t)v1 * 400 != v3);
    a1->f0x4_32 = 0;
    return;
}
