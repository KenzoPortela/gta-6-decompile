#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142981350.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1418061a0.h"
#include "unsorted/1419ca0b0.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/1422210c0.h"
#include "unsorted/14297ede0.h"
#include "unsorted/144d9a260.h"

void class_146307650::dtor()
{
    this->vt = ((struct class_146307650_vtbl *)((void *)&g_146307650));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_146307650_vtbl *)((void *)&g_14658fe50));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24))); return;
}

struct class_146306520 *class_146306520::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v5, v11, v37, v39;
    struct class_146306520 *v2;
    uint32_t v3, v6, v13, v14, v15, v16, v18, v22, v24, v28, v30, v36, v40, v42;
    void *v4, *v12, *v35, *v38, *v41;
    uint64_t v7, v8, v9, v17, v21, v23, v27, v29, v33, v34, v43, v44, v45;
    bool v10, v46;
    struct s_1429813a0_32 *v19, *v20;
    struct s_1429813a0_33 *v25, *v26;
    struct s_1429813a0_34 *v31, *v32;

    this->vt = ((struct class_146306520_vtbl *)((void *)&g_146306520));
    v1 = this->f0x13a_16;
    v2 = this;
    for (;;) {
        if (v1 != 0xffff) {
            v3 = this->f0x134_32;
            v4 = (void *)this->f0x128_64;
            v5 = *(uint16_u *)(this->f0x140_64 + ((uint64_t)v1 << 1));
            v6 = v3 * v1;
            v7 = (uint64_t)(uint16_t)(v6 / v3) << 32;
            v8 = this->f0x120_64;
            for (;;) {
                *(uint16_u *)(((char *)(v4)) + v6) = (uint16_t)(v8 >> 32);
                v9 = this->f0x120_64;
                v10 = v8 == v9;
                this->f0x120_64 = v10 ? (uint32_t)(v8 + 1) | v7 | ((v8 & 0xffff000000000000) + 0x1000000000000) : v9;
                if (v8 != v9) {
                    v8 = v10 ? v8 : v9;
                } else {
                    v1 = v5;
                    v2 = (struct class_146306520 *)(uint64_t)v6;
                    break;
                }
            }
        } else {
            v11 = this->f0x138_16;
            this->f0x138_16 = 0xffff;
            if (v11 == 0xffff) {
                this->f0x128_64 = 0;
                v12 = (void *)this->f0x118_64;
                v13 = this->f0x114_32;
                if (v13 != 0) {
                    v14 = v13;
                    do {
                        if ((~*(uint32_u *)v12 & 0x3fffff) != 0) {
                            *(uint32_u *)v12 = 0x3fffff;
                            v15 = this->f0x114_32 - 1;
                            this->f0x114_32 = v15;
                            v14 = v15;
                        }
                        v12 = ((char *)(v12)) + 4;
                    } while (v14 != 0);
                    v12 = (void *)this->f0x118_64;
                }
                if (v12 != NULL) {
                    sub_144d9c130(((uint64_t)(v12)));
                }
                this->f0x110_32 = 0;
                this->f0x118_64 = 0;
                v16 = this->f0x100_32;
                if (v16 != 0) {
                    v17 = 0;
                    v18 = v16;
                    do {
                        v19 = ((struct s_1429813a0_32 *)(*(ptr_u *)(this->f0xf8_64 + (v17 << 3))));
                        if (v19 == NULL) goto continue_b23;
                        do {
                            v20 = (struct s_1429813a0_32 *)v19->f0x10_64;
                            sub_144d9c130(((uint64_t)(v19)));
                            v19 = v20;
                        } while (v19 != NULL);
                        v18 = this->f0x100_32;
                    continue_b23:
                        v17 = v17 + 1;
                    } while (v17 < v18);
                }
                v21 = this->f0xf8_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                this->f0xf8_64 = 0;
                this->f0x108_32 = 0;
                this->f0x100_32 = 0;
                v22 = this->f0xe8_32;
                if (v22 != 0) {
                    v23 = 0;
                    v24 = v22;
                    do {
                        v25 = ((struct s_1429813a0_33 *)(*(ptr_u *)(this->f0xe0_64 + (v23 << 3))));
                        if (v25 == NULL) goto continue_b31;
                        do {
                            v26 = (struct s_1429813a0_33 *)v25->f0x10_64;
                            sub_144d9c130(((uint64_t)(v25)));
                            v25 = v26;
                        } while (v25 != NULL);
                        v24 = this->f0xe8_32;
                    continue_b31:
                        v23 = v23 + 1;
                    } while (v23 < v24);
                }
                v27 = this->f0xe0_64;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                this->f0xe0_64 = 0;
                this->f0xf0_32 = 0;
                this->f0xe8_32 = 0;
                v28 = this->f0xd0_32;
                if (v28 != 0) {
                    v29 = 0;
                    v30 = v28;
                    do {
                        v31 = ((struct s_1429813a0_34 *)(*(ptr_u *)(this->f0xc8_64 + (v29 << 3))));
                        if (v31 == NULL) goto continue_b39;
                        do {
                            v32 = (struct s_1429813a0_34 *)v31->f0x8_64;
                            sub_144d9c130(((uint64_t)(v31)));
                            v31 = v32;
                        } while (v31 != NULL);
                        v30 = this->f0xd0_32;
                    continue_b39:
                        v29 = v29 + 1;
                    } while (v29 < v30);
                }
                v33 = this->f0xc8_64;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                this->f0xc8_64 = 0;
                this->f0xd8_32 = 0;
                this->f0xd0_32 = 0;
                if (this->f0xc2_16 != 0) {
                    v34 = this->f0xb8_64;
                    if (v34 != 0) {
                        sub_144d9c130(v34);
                    }
                }
                ((struct class_146307650 *)((struct class_146307650 *)this))->dtor();
                if (a2 != 0) {
                    sub_144d9c130(((uint64_t)(this)));
                }
                return this;
            }
            v35 = (void *)this->f0x140_64;
            v36 = ((uint64_t)v2 & 0xffffffffffff0000) | v11;
            v37 = 0xffff;
            for (;;) {
                v38 = ((char *)(v35)) + ((uint64_t)(uint16_t)v36 << 1);
                v39 = *(uint16_u *)v38;
                *(uint16_u *)v38 = v37;
                if (v39 != 0xffff) {
                    v37 = v36;
                    v36 = v39;
                } else {
                    break;
                }
            }
            this->f0x13a_16 = v36;
            v40 = this->f0x134_32;
            v1 = *(uint16_u *)v38;
            v41 = (void *)this->f0x128_64;
            v42 = (uint16_t)v36 * v40;
            v43 = (uint64_t)(uint16_t)(v42 / v40) << 32;
            v44 = this->f0x120_64;
            for (;;) {
                *(uint16_u *)(((char *)(v41)) + v42) = (uint16_t)(v44 >> 32);
                v45 = this->f0x120_64;
                v46 = v44 == v45;
                this->f0x120_64 = v46 ? (uint32_t)(v44 + 1) | v43 | ((v44 & 0xffff000000000000) + 0x1000000000000) : v45;
                if (v46) {
                    v2 = (struct class_146306520 *)(uint64_t)v42;
                    break;
                }
                v44 = v46 ? v44 : v45;
            }
        }
        this->f0x13a_16 = v1;
    }
}
