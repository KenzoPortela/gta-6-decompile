#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f07cd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/141fe8820.h"
#include "unsorted/144d9a260.h"

void class_1463acc80::vf1(struct s_142f07cd0_1 *a2)
{
    uint32_t v1, v4, v6, v9, v11, v13, v17, v22, v25, v26, v28, v31, v33;
    struct s_142f07cd0_32 *v2;
    struct s_142f07cd0_33 *v3;
    uint64_t v5, v7, v16, v20, v23, v30;
    struct s_142f07cd0_34 *v8;
    bool v10, v12;
    void *v14, *v15, *v18, *v19, *v21, *v24, *v27, *v29, *v32;

    a2->f0x68_8 = 1;
    a2->f0x6c_32 = this->f0x10_32;
    a2->f0x70_32 = this->f0x14_32;
    a2->f0x54_32 = 0;
    v1 = this->f0x8_32;
    if (v1 != 0) {
        v2 = ((struct s_142f07cd0_32 *)(*(ptr_u *)a2->f0x0_64));
        if (v2 != NULL) {
            v3 = (struct s_142f07cd0_33 *)v2->f0x20_64;
            if (v3 != NULL) {
                v4 = v3->f0x0_32;
                if (v4 != 0) {
                    v5 = v3->f0x8_64;
                    v6 = v4 - 1;
                    v7 = v6 & v1;
                    v8 = (struct s_142f07cd0_34 *)(v5 + (v7 << 3));
                    v9 = *(uint32_u *)v8;
                    v10 = v9 == 0;
                    if (((v9 == v1) | v10) != 0) {
                        if (v10) goto L_b16;
                    } else {
                        do {
                            v7 = (uint32_t)((v5 + 8 + (v7 << 3) - v5) >> 3) & v6;
                            v8 = (struct s_142f07cd0_34 *)(v5 + (v7 << 3));
                            v11 = *(uint32_u *)v8;
                            v12 = v11 == 0;
                        } while (!v12 && v11 != v1);
                        if (v12) goto L_b16;
                        if (v8 == NULL) goto L_b16;
                    }
                    v13 = v8->f0x4_32;
                    if (v13 != 0) {
                        if (a2->f0x50_32 == 0) {
                            v14 = (void *)a2->f0x58_64;
                            v15 = ((char *)((void *)a2)) + 96;
                            if (((v14 == NULL) | (v15 == v14)) != 0) {
                                v16 = 0;
                            } else {
                                sub_144d9c130(((uint64_t)(v14)));
                                v16 = a2->f0x54_32;
                            }
                            a2->f0x58_64 = (uint64_t)v15;
                            a2->f0x50_32 = 1;
                        } else {
                            v16 = 0;
                            v15 = (void *)a2->f0x58_64;
                        }
                        a2->f0x54_32 = v16 + 1;
                        *(uint32_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v16 << 2)) = v13;
                        goto L_b30;
                    }
                }
            }
        }
    }
L_b16:
    v17 = this->f0x1c_32;
    if (v17 != 0) {
        v18 = ((char *)((void *)a2)) + 96;
        v19 = (void *)this->f0x20_64;
        v20 = 0;
        do {
            v21 = ((char *)(v19)) + v20;
            if (*(uint32_u *)v21 == 0) goto continue_b29;
            v22 = a2->f0x54_32;
            if (v22 != a2->f0x50_32) {
                v23 = v22;
                v24 = (void *)a2->f0x58_64;
            } else {
                v25 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                if (v25 < 3) {
                    v26 = v22;
                    v24 = v18;
                } else {
                    v24 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
                    v26 = a2->f0x54_32;
                }
                if (v26 != 0) {
                    memcpy(v24, ((void *)(a2->f0x58_64)), (uint64_t)v26 << 2);
                }
                v27 = (void *)a2->f0x58_64;
                if (((v27 == NULL) | (v18 == v27)) == 0) {
                    sub_144d9c130(((uint64_t)(v27)));
                }
                a2->f0x58_64 = (uint64_t)v24;
                a2->f0x50_32 = v25;
                v23 = a2->f0x54_32;
            }
            a2->f0x54_32 = v23 + 1;
            *(uint32_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 2)) = *(uint32_u *)v21;
        continue_b29:
            v20 = v20 + 4;
        } while ((uint64_t)v17 << 2 != v20);
    }
L_b30:
    a2->f0x38_32 = 0;
    v28 = this->f0x2c_32;
    if (v28 == 0) {
        return;
    }
    v29 = (void *)this->f0x30_64;
    v30 = 0;
    v31 = 0;
    do {
        v32 = ((char *)(v29)) + v30;
        if (*(uint32_u *)v32 != 0) {
            v33 = v31 + 1;
            a2->f0x38_32 = v33;
            *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v31 << 2) + 60) = *(uint32_u *)v32;
            v31 = v33;
        }
        v30 = v30 + 4;
    } while ((uint64_t)v28 << 2 != v30);
    return;
}
