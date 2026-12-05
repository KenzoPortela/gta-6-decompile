#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a305a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004b660.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/140ec1490.h"
#include "unsorted/1412f13b0.h"
#include "unsorted/14179dd90.h"
#include "unsorted/144309cb0.h"
#include "unsorted/144309d00.h"
#include "unsorted/144309d10.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/1450e1b40.h"
#include "unsorted/14519f120.h"
#include "unsorted/145584bc0.h"

void class_1465c7b60::vf4()
{
    struct s_141a305a0_32 *v1;
    struct s_1450e1b40_0 *v2;
    struct s_141a305a0_33 *v3;
    uint32_t v4, v8, v11, v12;
    void *v5, *v13;
    uint64_t v6, v9;
    struct s_141a305a0_34 *v7;
    struct s_141a305a0_35 *v10;
    struct s_141a305a0_37 *v14;
    uint16_t v15, v16;
    struct s_141a305a0_38 *v17;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_141a305a0_32 *)this->f0x10_64;
    v2 = (struct s_1450e1b40_0 *)sub_144db7a60(v1);
    if (v2 == NULL || v1 == NULL) {
        return;
    }
    v3 = (struct s_141a305a0_33 *)v1->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 != 0) {
            v5 = (void *)v3->f0x10_64;
            v6 = 0;
            do {
                v7 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                if (v7 == NULL) goto continue_b18;
                if ((uint8_t)VCALL(v7, 0)(v7, 0x1da56761)   == 0) goto continue_b18;
                v8 = v7->f0x48_32;
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) {
                    return;
                }
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 == NULL) {
                    return;
                }
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
                    return;
                }
                v12 = v10->f0x30_32;
                if ((v11 & v12) != v12) {
                    return;
                }
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) {
                    return;
                }
                v14 = (struct s_141a305a0_37 *)sub_1450e1b40(v2, ((struct s_1400016d0_33 *)(((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32)), *(uint32_u *)(this->f0x8_64 + 16));
                this->f0x40_64 = (uint64_t)v14;
                if (v14 == NULL) {
                    return;
                }
                v15 = *(uint16_u *)(v14->f0x10_64 + 272);
                if (this->f0x34_32 >= v15) {
                    v16 = v15;
                } else if (this->f0x30_32 < v15) {
                    sub_140ec1490(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), v15);
                    v16 = *(uint16_u *)(*(uint64_u *)(this->f0x40_64 + 16) + 272);
                } else {
                    v16 = v15;
                }
                this->f0x34_32 = v15;
                if (v16 != 0) {
                    memset(((void *)(this->f0x38_64)), 0, v16);
                }
                sub_141a30770(this);
                v17 = ((struct s_141a305a0_38 *)(*(ptr_u *)(this->f0x40_64 + 16)));
                if (v17->f0x100_8 == 1 && v17->f0x110_16 != 0) {
                    local_40 = 0;
                    local_48 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_144309d00)), 0, &local_40)));
                    sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_48);
                }
                return;
            continue_b18:
                v6 = v6 + 8;
            } while ((uint64_t)v4 << 3 != v6);
        }
        v3 = (struct s_141a305a0_33 *)v3->f0x28_64;
        if (v3 == NULL) break;
    }
    return;
}

void sub_141a30770(struct s_141a30770_0 *a1)
{
    struct s_141a30770_32 *v1, *v7;
    struct s_141a30770_33 *v2, *v10;
    uint32_t v3, v8, v11;
    void *v4, *v6, *v12, *v19, *v21;
    uint64_t v5, v13, v17, v18, v22;
    struct s_145584bc0_0 *v9;
    struct s_141a30770_35 *v14;
    struct s_144e6e530_1 *v15;
    struct s_141a30770_37 *v16;
    struct class_146600350 *v20;

    if (a1->f0x40_64 == 0) {
        return;
    }
    v1 = (struct s_141a30770_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141a30770_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b17;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v4)) + v5);
            if (v6 == NULL) goto continue_b16;
            if ((uint8_t)VCALL(v6, 0)(v6, 0x24e7293a)   == 0) goto continue_b16;
            v7 = (struct s_141a30770_32 *)a1->f0x10_64;
            v8 = *(uint32_u *)(((char *)(sub_144db7a60(v7))) + 156);
            v9 = (struct s_145584bc0_0 *)sub_144f12500(v8);
            if (v9 == NULL || v7 == NULL) {
                return;
            }
            v10 = (struct s_141a30770_33 *)v7->f0x20_64;
            do {
                v11 = v10->f0xc_32;
                if (v11 == 0) goto continue_b20;
                v12 = (void *)v10->f0x10_64;
                v13 = 0;
                do {
                    v14 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v12)) + v13)));
                    if (v14 == NULL) goto continue_b19;
                    if ((uint8_t)VCALL(v14, 0)(v14, 0x24e7293a)   == 0) goto continue_b19;
                    v15 = (struct s_144e6e530_1 *)sub_1412f13b0(((struct s_140014c60_34 *)(a1->f0x10_64)), ((struct s_14111a9c0_0 *)(v14)));
                    v16 = ((struct s_141a305a0_38 *)(*(ptr_u *)(a1->f0x40_64 + 16)));
                    if (v16->f0x110_16 == 0) {
                        return;
                    }
                    v17 = 0;
                    v18 = 0;
                    for (;;) {
                        v19 = (void *)(v16->f0x108_64 + v17);
                        v20 = ((struct class_146600350 *)(*(ptr_u *)v19));
                        if (v20 == NULL) {
                            v21 = (void *)a1->f0x38_64;
                        } else {
                            v22 = sub_14519fae0(v20, v15);
                            v21 = (void *)a1->f0x38_64;
                            if ((uint8_t)v22 == 0) {
                                if (*(uint8_t *)(((char *)(v21)) + v18) == 1) {
                                    sub_144309cb0(((struct s_1404f8c60_0 *)(v19)), v9);
                                    *(uint8_t *)(a1->f0x38_64 + v18) = 0;
                                    goto L_b29;
                                }
                                goto L_b29;
                            }
                        }
                        *(uint8_t *)(((char *)(v21)) + v18) = 1;
                        sub_144309d10(((struct s_1404f8c60_0 *)(v19)), v9);
                    L_b29:
                        v18 = v18 + 1;
                        v16 = ((struct s_141a305a0_38 *)(*(ptr_u *)(a1->f0x40_64 + 16)));
                        if (v18 >= v16->f0x110_16) {
                            return;
                        }
                        v17 = v17 + 32;
                    }
                continue_b19:
                    v13 = v13 + 8;
                } while ((uint64_t)v11 << 3 != v13);
            continue_b20:
                v10 = (struct s_141a30770_33 *)v10->f0x28_64;
            } while (v10 != NULL);
            return;
        continue_b16:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b17:
        v2 = (struct s_141a30770_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}
