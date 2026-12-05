#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14181bc40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140014c60.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140151590.h"
#include "unsorted/14015aa60.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bd0b0.h"
#include "unsorted/140550f20.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140a0b770.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140cacb50.h"
#include "unsorted/140da9860.h"
#include "unsorted/141756590.h"
#include "unsorted/1418b63b0.h"
#include "unsorted/14255c8d0.h"
#include "unsorted/142c8a0f0.h"
#include "unsorted/142dc5df0.h"
#include "unsorted/142dc5ec0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f21090.h"
#include "unsorted/145402550.h"
#include "unsorted/145402560.h"

void sub_14181bc40(struct s_14181bc40_0 *a1, uint32_t a2, struct s_14181bda0_0 *a3)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v3;
    uint64_t v4, v9, v10, v11;
    struct s_14181bc40_32 *v5;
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
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 75) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 174);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    sub_14181bda0(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab268));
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

void sub_14181bda0(struct s_14181bda0_0 *a1)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v13, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43,
        *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v61, *v62, *v65, *v68;
    struct s_14255c8d0_0 *v2, *v56;
    struct s_142dc5df0_0 *v3, *v51;
    struct s_1418b6940_0 *v5, *v58;
    struct s_142dc5ec0_0 *v7, *v57;
    uint16_t v9;
    uint64_t v11, v15, v34, v52, v53, v54, v55, v59, v60, v63, v66, v69;
    uint32_t v14, v33, v64, v67;
    uint64_t local_48;

    v1 = ((char *)((void *)a1)) + 5848;
    v2 = (struct s_14255c8d0_0 *)a1->f0x16f8_64;
    if (v2 != NULL) {
        sub_14255c8d0(v2, ((struct s_14105c640_32 *)(v1)));
    }
    v3 = (struct s_142dc5df0_0 *)a1->f0x1870_64;
    v4 = ((char *)((void *)a1)) + 6224;
    if (v3 != NULL) {
        sub_142dc5df0(v3, ((struct s_141befb50_41 *)(v4)));
    }
    v5 = (struct s_1418b6940_0 *)a1->f0x16a8_64;
    v6 = ((char *)((void *)a1)) + 5768;
    if (v5 != NULL) {
        sub_1418b6940(v5, ((struct s_1418b6940_1 *)(v6)));
    }
    v7 = (struct s_142dc5ec0_0 *)a1->f0x16d0_64;
    v8 = ((char *)((void *)a1)) + 5808;
    if (v7 != NULL) {
        sub_142dc5ec0(v7, ((struct s_142dc5ec0_1 *)(v8)));
    }
    if ((uint32_t)sub_14181c570(((struct class_146325c30 *)(((char *)((void *)a1)) + 16))) != -1) {
        sub_14015b560(((struct class_1461f7b20 *)(((char *)((void *)a1)) + 16)));
    }
    v9 = a1->f0x638_16;
    if (v9 != 0) {
        v10 = (void *)a1->f0x630_64;
        local_48 = (uint64_t)v10;
        v11 = 0;
        for (;;) {
            v12 = *(ptr_u *)(((char *)(v10)) + v11);
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
            }
            v11 = v11 + 8;
            if ((uint32_t)v9 << 3 == v11) break;
        }
    }
    v13 = (void *)a1->f0x18f0_64;
    v14 = a1->f0x18e8_32;
    if (v14 != 0) {
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v16)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v16)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v16)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v16)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v16)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v16)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v16)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v16)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v16)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v16)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v16)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v16)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v16)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v16)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v16)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v15 = v15 + 784;
        } while ((uint64_t)v14 * 784 != v15);
        v13 = (void *)a1->f0x18f0_64;
    }
    a1->f0x18ec_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    a1->f0x18e8_32 = 0;
    a1->f0x18f0_64 = 0;
    v32 = (void *)a1->f0x18e0_64;
    v33 = a1->f0x18d8_32;
    if (v33 != 0) {
        v34 = 0;
        do {
            v35 = ((char *)(v32)) + v34;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v35)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v35)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v35)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v35)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v35)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v35)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v35)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v35)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v35)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v35)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v35)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v35)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v35)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v35)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v35)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v34 = v34 + 784;
        } while ((uint64_t)v33 * 784 != v34);
        v32 = (void *)a1->f0x18e0_64;
    }
    a1->f0x18dc_32 = 0;
    if (v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    a1->f0x18d8_32 = 0;
    a1->f0x18e0_64 = 0;
    a1->f0x1898_64 = 2;
    v51 = (struct s_142dc5df0_0 *)a1->f0x1870_64;
    if (v51 != NULL) {
        sub_142dc5df0(v51, ((struct s_141befb50_41 *)(v4)));
    }
    a1->f0x1810_64 = 2;
    if (a1->f0x17b2_16 != 0) {
        v52 = a1->f0x17a8_64;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
    }
    a1->f0x1784_32 = 0;
    v53 = a1->f0x1788_64;
    if (v53 != 0) {
        sub_144d9c130(v53);
    }
    a1->f0x1780_32 = 0;
    a1->f0x1788_64 = 0;
    a1->f0x176c_32 = 0;
    v54 = a1->f0x1770_64;
    if (v54 != 0) {
        sub_144d9c130(v54);
    }
    a1->f0x1768_32 = 0;
    a1->f0x1770_64 = 0;
    a1->f0x1754_32 = 0;
    v55 = a1->f0x1758_64;
    if (v55 != 0) {
        sub_144d9c130(v55);
    }
    a1->f0x1750_32 = 0;
    a1->f0x1758_64 = 0;
    a1->f0x1700_64 = 4;
    v56 = (struct s_14255c8d0_0 *)a1->f0x16f8_64;
    if (v56 != NULL) {
        sub_14255c8d0(v56, ((struct s_14105c640_32 *)(v1)));
    }
    v57 = (struct s_142dc5ec0_0 *)a1->f0x16d0_64;
    if (v57 != NULL) {
        sub_142dc5ec0(v57, ((struct s_142dc5ec0_1 *)(v8)));
    }
    v58 = (struct s_1418b6940_0 *)a1->f0x16a8_64;
    if (v58 != NULL) {
        sub_1418b6940(v58, ((struct s_1418b6940_1 *)(v6)));
    }
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 5704)))->dtor_7();
    ((struct class_146418a38 *)((struct class_146418a38 *)((uint64_t)a1 + 5520)))->dtor();
    if (a1->f0x1492_16 != 0) {
        v59 = a1->f0x1488_64;
        if (v59 != 0) {
            sub_144d9c130(v59);
        }
    }
    sub_14181c6c0(((struct s_14181c6c0_0 *)(((char *)((void *)a1)) + 5160)));
    a1->f0x1414_32 = 0;
    v60 = a1->f0x1418_64;
    if (v60 != 0) {
        sub_144d9c130(v60);
    }
    a1->f0x1410_32 = 0;
    a1->f0x1418_64 = 0;
    sub_14181c620(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2240)));
    v61 = (void *)a1->f0x868_64;
    if (v61 != NULL) {
        VCALL(v61, 4)(v61, (uint64_t)v61 != (uint64_t)a1 + 2096);
        a1->f0x868_64 = 0;
    }
    v62 = (void *)a1->f0x7f0_64;
    if (v62 != NULL) {
        VCALL(v62, 4)(v62, (uint64_t)v62 != (uint64_t)a1 + 1976);
        a1->f0x7f0_64 = 0;
    }
    sub_14181c7a0(((struct s_140da98c0_0 *)(((char *)((void *)a1)) + 1600)));
    if (a1->f0x63a_16 != 0) {
        v63 = a1->f0x630_64;
        if (v63 != 0) {
            sub_144d9c130(v63);
        }
    }
    a1->f0x340_64 = (uint64_t)&g_14637ae30;
    v64 = a1->f0x374_32;
    if (v64 != 0) {
        v65 = ((char *)((void *)a1)) + 888;
        v66 = (uint64_t)v64 * 168;
        do {
            VCALL(v65, 0)(v65, 0);
            v65 = ((char *)(v65)) + 168;
            v66 = v66 - 168;
        } while (v66 != 0);
    }
    a1->f0x370_64 = 4;
    a1->f0x50_64 = (uint64_t)&g_14637ae30;
    v67 = a1->f0x84_32;
    if (v67 != 0) {
        v68 = ((char *)((void *)a1)) + 136;
        v69 = (uint64_t)v67 * 168;
        do {
            VCALL(v68, 0)(v68, 0);
            v68 = ((char *)(v68)) + 168;
            v69 = v69 - 168;
        } while (v69 != 0);
    }
    a1->f0x80_64 = 4;
    a1->f0x10_64 = (uint64_t)&g_14671a150;
    sub_14015b560(((struct class_1461f7b20 *)(((char *)((void *)a1)) + 16))); return;
}

int32_t sub_14181c570(struct s_14181c570_0 *a1)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = ((char *)((void *)a1)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (void *)a1->f0x8_64;
    if (v2 != NULL) {
        v3 = (uint32_t)VCALL(v2, 1)(v2);
    } else {
        v3 = 0xffffffff;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

void class_146418a38::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_146418a38_vtbl *)((void *)&g_146418a38));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        sub_142c8ae00(v1);
        sub_144d9c130(((uint64_t)(v1)));
        this->f0x20_64 = 0;
    }
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
        this->f0x28_64 = 0;
    }
    return;
}

void sub_14181c620(struct s_145402560_0 *a1)
{
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 264)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 240)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 216)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 192)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 168)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 144)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 120)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 96)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 72)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 48)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 24)));
    sub_145402550(a1); return;
}

int32_t sub_14181c6c0(struct s_14181c6c0_0 *a1)
{
    uint32_t v1, v3, v8, v10;
    uint64_t v2, v6, v7, v9, v13;
    struct s_14181c6c0_32 *v4, *v5;
    struct s_14181c6c0_33 *v11, *v12;

    v1 = a1->f0x50_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_14181c6c0_32 *)(*(ptr_u *)(a1->f0x48_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b8;
            do {
                v5 = (struct s_14181c6c0_32 *)v4->f0x18_64;
                if (v4->f0x12_16 == 0) goto continue_b6;
                v6 = v4->f0x8_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            continue_b6:
                sub_144d9c130(((uint64_t)(v4)));
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x50_32;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = a1->f0x48_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x48_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x50_32 = 0;
    v8 = a1->f0x38_32;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        for (;;) {
            v11 = ((struct s_14181c6c0_33 *)(*(ptr_u *)(a1->f0x30_64 + (v9 << 3))));
            if (v11 != NULL) {
                do {
                    v12 = (struct s_14181c6c0_33 *)v11->f0x8_64;
                    sub_144d9c130(((uint64_t)(v11)));
                    v11 = v12;
                } while (v11 != NULL);
                v10 = a1->f0x38_32;
            }
            v9 = v9 + 1;
            if (v9 >= v10) break;
        }
    }
    v13 = a1->f0x30_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x30_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x38_32 = 0;
    return 0;
}

void sub_14181c7a0(struct s_14181c7a0_0 *a1)
{
    void *v1, *v22, *v25, *v26;
    struct s_14181c7a0_32 *v2, *v3, *v12, *v13;
    bool v4, v14;
    struct s_14181c7a0_33 *v5, *v15;
    struct s_14181c7a0_34 *v6, *v16;
    struct s_14181c7a0_35 *v7, *v8, *v17, *v18;
    struct s_14181c7a0_36 *v9, *v10, *v19, *v20;
    struct s_14181c7a0_37 *v11, *v21;
    uint32_t v23;
    uint64_t v24, v27, v28;

    v1 = ((char *)((void *)a1)) + 200;
    v2 = (struct s_14181c7a0_32 *)a1->f0xe8_64;
    if (v2 != NULL) {
        v3 = (struct s_14181c7a0_32 *)a1->f0xe8_64;
        v4 = v2 == v3;
        a1->f0xe8_64 = v4 ? 0 : (uint64_t)v3;
        if ((uint64_t)v2 == (v4 ? (uint64_t)v2 : (uint64_t)v3)) {
            v5 = (struct s_14181c7a0_33 *)v2->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_14181c7a0_33 *)(v5->f0x0_64))) {
                v6 = (struct s_14181c7a0_34 *)v5->f0x8_64;
                if (v6 == v1 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_14181c7a0_35 *)v2->f0x0_64;
            if (v7 == v1) {
                v2->f0x0_64 = v7->f0x10_64;
                a1->f0xd8_64 = 0;
                v8 = (struct s_14181c7a0_35 *)v2->f0x0_64;
                if (v8 == NULL) {
                    v2->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_14181c7a0_36 *)v2->f0x8_64;
                if (v9 == v1) {
                    v2->f0x8_64 = v9->f0x18_64;
                    a1->f0xe0_64 = 0;
                    v10 = (struct s_14181c7a0_36 *)v2->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_14181c7a0_37 *)a1->f0xd8_64;
                    *(ptr_u *)(a1->f0xe0_64 + 16) = v11;
                    v11->f0x18_64 = a1->f0xe0_64;
                    *(uint128_u *)&a1->f0xd8_64 = 0;
                }
            }
            v2->f0x10_64 = v2->f0x10_64 - 1;
        }
    }
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 240)));
    v12 = (struct s_14181c7a0_32 *)a1->f0xe8_64;
    if (v12 != NULL) {
        v13 = (struct s_14181c7a0_32 *)a1->f0xe8_64;
        v14 = v12 == v13;
        a1->f0xe8_64 = v14 ? 0 : (uint64_t)v13;
        if ((uint64_t)v12 == (v14 ? (uint64_t)v12 : (uint64_t)v13)) {
            v15 = (struct s_14181c7a0_33 *)v12->f0x18_64;
            for (; v15 != NULL; v15 = ((struct s_14181c7a0_33 *)(v15->f0x0_64))) {
                v16 = (struct s_14181c7a0_34 *)v15->f0x8_64;
                if (v16 == v1 && (uint64_t)v16 != v15->f0x18_64) {
                    v15->f0x8_64 = v16->f0x10_64;
                    v15->f0x28_8 = v15->f0x28_8 & 0xfe;
                }
            }
            v17 = (struct s_14181c7a0_35 *)v12->f0x0_64;
            if (v17 == v1) {
                v12->f0x0_64 = v17->f0x10_64;
                a1->f0xd8_64 = 0;
                v18 = (struct s_14181c7a0_35 *)v12->f0x0_64;
                if (v18 == NULL) {
                    v12->f0x8_64 = 0;
                } else {
                    v18->f0x18_64 = 0;
                }
            } else {
                v19 = (struct s_14181c7a0_36 *)v12->f0x8_64;
                if (v19 == v1) {
                    v12->f0x8_64 = v19->f0x18_64;
                    a1->f0xe0_64 = 0;
                    v20 = (struct s_14181c7a0_36 *)v12->f0x8_64;
                    if (v20 != NULL) {
                        v20->f0x10_64 = 0;
                    }
                } else {
                    v21 = (struct s_14181c7a0_37 *)a1->f0xd8_64;
                    *(ptr_u *)(a1->f0xe0_64 + 16) = v21;
                    v21->f0x18_64 = a1->f0xe0_64;
                    *(uint128_u *)&a1->f0xd8_64 = 0;
                }
            }
            v12->f0x10_64 = v12->f0x10_64 - 1;
        }
    }
    a1->f0x30_64 = 15;
    v22 = (void *)a1->f0x18_64;
    v23 = a1->f0x14_32;
    if (v23 != 0) {
        v24 = 0;
        do {
            v25 = ((char *)(v22)) + v24;
            *(uint32_u *)(((char *)(v25)) + 4) = 0;
            v26 = ((char *)(v25)) + 8;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)v25 = 0;
            *(uint64_u *)v26 = 0;
            v24 = v24 + 32;
        } while ((uint64_t)v23 << 5 != v24);
        v22 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v28 = a1->f0x8_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
