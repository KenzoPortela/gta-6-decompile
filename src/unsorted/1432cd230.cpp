#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432cd230.h"
#include "unsorted/140008d40.h"
#include "unsorted/14036b1b0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/141eb6770.h"
#include "unsorted/144d9a260.h"

void class_1463df050::dtor()
{
    uint32_t v1, v7, v8, v14, v16, v20, v23, v26, v28, v29, v31, v33, v34;
    void *v2, *v4, *v9, *v11, *v25, *v27, *v30, *v32;
    uint64_t v3, v5, v6, v10, v12, v13, v18, v21, v24;
    struct s_1432cd230_32 *v15, *v17;
    struct s_1403c9020_0 *v19;
    struct s_1403c9020_0 *v22;

    this->vt = ((struct class_1463df050_vtbl *)((void *)&g_1463df050));
    v1 = this->f0x40_32;
    v2 = (void *)this->f0x48_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b18;
            v4 = ((char *)(v4)) + 16;
        }
    }
    if ((uint32_t)v3 != v1) {
        v5 = (uint32_t)v3;
        do {
            v6 = *(uint64_u *)(((char *)(v2)) + (v5 << 4) + 8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            if ((uint32_t)v3 == v1) {
                v5 = v1;
                v7 = v1;
                goto continue_b17;
            }
            v7 = (uint32_t)v3 + 1;
            for (;;) {
                if (v7 >= v1) {
                    if (v7 == v1) break;
                } else {
                    v5 = v7;
                    if (*(uint32_u *)(((char *)(v2)) + (v5 << 4)) != 0) goto continue_b17;
                }
                v7 = v7 + 1;
            }
            v5 = v1;
            v7 = v1;
        continue_b17:
            v3 = v7;
        } while ((v5 << 4) + (uint64_t)v2 != ((uint64_t)this->f0x40_32 << 4) + this->f0x48_64);
    }
L_b18:
    v8 = this->f0x50_32;
    v9 = (void *)this->f0x58_64;
    if (v8 == 0) {
        v10 = 0;
    } else {
        v11 = v9;
        v10 = 0;
        while (*(uint32_u *)v11 == 0) {
            v10 = v10 + 1;
            if (v8 == v10) goto L_b36;
            v11 = ((char *)(v11)) + 16;
        }
    }
    if ((uint32_t)v10 != v8) {
        v12 = (uint32_t)v10;
        do {
            v13 = *(uint64_u *)(((char *)(v9)) + (v12 << 4) + 8);
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            if ((uint32_t)v10 == v8) {
                v12 = v8;
                v14 = v8;
                goto continue_b35;
            }
            v14 = (uint32_t)v10 + 1;
            for (;;) {
                if (v14 >= v8) {
                    if (v14 == v8) break;
                } else {
                    v12 = v14;
                    if (*(uint32_u *)(((char *)(v9)) + (v12 << 4)) != 0) goto continue_b35;
                }
                v14 = v14 + 1;
            }
            v12 = v8;
            v14 = v8;
        continue_b35:
            v10 = v14;
        } while ((v12 << 4) + (uint64_t)v9 != ((uint64_t)this->f0x50_32 << 4) + this->f0x58_64);
    }
L_b36:
    v15 = (struct s_1432cd230_32 *)this->f0x70_64;
    v16 = this->f0x6c_32;
    if (v16 != 0) {
        v17 = v15;
        do {
            v17->f0x44_32 = 0;
            v18 = v17->f0x48_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            v17->f0x40_32 = 0;
            v17->f0x48_64 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v17)) + 48)));
            v19 = (struct s_1403c9020_0 *)v17->f0x28_64;
            v20 = v17->f0x24_32;
            if (v20 != 0) {
                v21 = (uint64_t)v20 << 4;
                do {
                    sub_1403c9020(v19);
                    v19 = ((struct s_140008d40_0 *)(((char *)((void *)v19)) + 16));
                    v21 = v21 - 16;
                } while (v21 != 0);
                v19 = (struct s_1403c9020_0 *)v17->f0x28_64;
            }
            v17->f0x24_32 = 0;
            if (v19 != NULL) {
                sub_144d9c130(((uint64_t)(v19)));
            }
            v17->f0x20_32 = 0;
            v17->f0x28_64 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v17)) + 16)));
            v22 = (struct s_1403c9020_0 *)v17->f0x8_64;
            v23 = v17->f0x4_32;
            if (v23 != 0) {
                v24 = (uint64_t)v23 << 4;
                do {
                    sub_1403c9020(v22);
                    v22 = ((struct s_140008d40_0 *)(((char *)((void *)v22)) + 16));
                    v24 = v24 - 16;
                } while (v24 != 0);
                v22 = (struct s_1403c9020_0 *)v17->f0x8_64;
            }
            v17->f0x4_32 = 0;
            if (v22 != NULL) {
                sub_144d9c130(((uint64_t)(v22)));
            }
            v17->f0x0_32 = 0;
            v17->f0x8_64 = 0;
            v17 = ((struct s_14036b1b0_32 *)(((char *)((void *)v17)) + 80));
        } while ((uint64_t)v17 != (uint64_t)v16 * 80 + (uint64_t)v15);
        v15 = (struct s_1432cd230_32 *)this->f0x70_64;
    }
    this->f0x6c_32 = 0;
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    v25 = (void *)this->f0x58_64;
    v26 = this->f0x54_32;
    v27 = v25;
    v28 = v26;
    while (v28 != 0) {
        if (*(uint32_u *)v27 != 0) {
            v29 = v28 - 1;
            *(uint32_u *)v27 = 0;
            this->f0x54_32 = v29;
            v28 = v29;
        }
        v27 = ((char *)(v27)) + 16;
    }
    if (v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    v30 = (void *)this->f0x48_64;
    v31 = this->f0x44_32;
    v32 = v30;
    v33 = v31;
    while (v33 != 0) {
        if (*(uint32_u *)v32 != 0) {
            v34 = v33 - 1;
            *(uint32_u *)v32 = 0;
            this->f0x44_32 = v34;
            v33 = v34;
        }
        v32 = ((char *)(v32)) + 16;
    }
    if (v30 != NULL) {
        sub_144d9c130(((uint64_t)(v30)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    ((struct class_1463df048 *)((struct class_1463df048 *)((uint64_t)this + 16)))->dtor(); return;
}

void class_1463df048::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_1463df048_vtbl *)((void *)&g_1463df048));
    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x10_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0xc_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0xc_32 = 0;
    v5 = this->f0x10_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

struct class_1463df048 *class_1463df048::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
