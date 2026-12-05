#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450548d0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14019a000.h"
#include "unsorted/140643e70.h"
#include "unsorted/14067b160.h"
#include "unsorted/144d9a260.h"

void class_14655e498::dtor()
{
    struct s_1450548d0_32 *v1;
    uint32_t v2, v3, v4, v5, v10, v11, v14, v15;
    uint64_t v6, v16;
    struct s_1450548d0_33 *v7;
    uint16_t v8, v13, v18;
    void *v9;
    struct s_1450548d0_35 *v12;
    struct s_1450548d0_34 *v17;

    this->vt = ((struct class_14655e498_vtbl *)((void *)&g_14655e498));
    this->sub_145054a60();
    v1 = (struct s_1450548d0_32 *)this->f0x60_64;
    v2 = this->f0x5c_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if (v1->f0x0_64 != 0) {
                sub_145054ba0(v1);
                v4 = this->f0x5c_32 - 1;
                this->f0x5c_32 = v4;
                v3 = v4;
            }
            v1 = ((struct s_1450548d0_32 *)(((char *)((void *)v1)) + 128));
        } while (v3 != 0);
        v1 = (struct s_1450548d0_32 *)this->f0x60_64;
    }
    v5 = this->f0x58_32;
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = ((struct s_14067b160_1 *)(*(ptr_u *)(((char *)((void *)v1)) + v6)));
            if (v7 == NULL) goto continue_b4;
            v8 = v7->f0x38_16;
            v7->f0x38_16 = v8 - 1;
            if (v8 == 1) {
                VCALL(v7, 0)(v7, 1);
            }
        continue_b4:
            v6 = v6 + 128;
        } while ((uint64_t)v5 << 7 != v6);
        v1 = (struct s_1450548d0_32 *)this->f0x60_64;
    }
    if (((v1 == NULL) | ((uint64_t)this + 104 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x58_32 = 4;
    this->f0x60_64 = 0;
    v9 = (void *)this->f0x10_64;
    v10 = this->f0xc_32;
    if (v10 != 0) {
        v11 = v10;
        do {
            v12 = ((struct s_14067b160_1 *)(*(ptr_u *)v9));
            if (v12 == NULL) goto continue_b20;
            v13 = v12->f0x38_16;
            v12->f0x38_16 = v13 - 1;
            if (v13 == 1) {
                VCALL(v12, 0)(v12, 1);
            }
            *(uint64_u *)v9 = 0;
            v14 = this->f0xc_32 - 1;
            this->f0xc_32 = v14;
            v11 = v14;
        continue_b20:
            v9 = ((char *)(v9)) + 8;
        } while (v11 != 0);
        v9 = (void *)this->f0x10_64;
    }
    v15 = this->f0x8_32;
    if (v15 != 0) {
        v16 = 0;
        do {
            v17 = ((struct s_14067b160_1 *)(*(ptr_u *)(((char *)(v9)) + v16)));
            if (v17 == NULL) goto continue_b11;
            v18 = v17->f0x38_16;
            v17->f0x38_16 = v18 - 1;
            if (v18 == 1) {
                VCALL(v17, 0)(v17, 1);
            }
        continue_b11:
            v16 = v16 + 8;
        } while ((uint64_t)v15 << 3 != v16);
        v9 = (void *)this->f0x10_64;
    }
    if ((uint64_t)this + 24 != (uint64_t)v9 && v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    this->f0x8_32 = 8;
    this->f0x10_64 = 0;
    return;
}

void class_14655e498::sub_145054a60()
{
    uint32_t v1, v6, v10, v12, v14, v15;
    struct s_145054a60_32 *v2, *v4, *v13;
    uint64_t v3, v8, v11;
    struct s_145054a60_33 *v5;
    void *v7;
    struct s_14019a6a0_0 *v9;

    v1 = this->f0x58_32;
    v2 = (struct s_145054a60_32 *)this->f0x60_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (v4->f0x0_64 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b5;
            v4 = ((struct s_1450548d0_32 *)(((char *)((void *)v4)) + 128));
        }
    }
    if ((uint32_t)v3 != v1) {
        v5 = ((struct s_145054a60_33 *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)v3 << 7)));
        for (;;) {
            sub_14019a990(((struct s_14019a990_0 *)(v5->f0x0_64)), ((uint64_t)(this)));
            v6 = v5->f0x8_32;
            v7 = (void *)v5->f0x10_64;
            if (v6 == 0) {
                v8 = 0;
            } else {
                v8 = 0;
                while (*(uint64_u *)(((char *)(v7)) + (v8 << 3)) == 0) {
                    v8 = v8 + 1;
                    if (v6 == v8) goto L_145054b40;
                }
            }
            if ((uint32_t)v8 != v6) {
                v9 = ((struct s_140014c60_34 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v8 << 3))));
                for (;;) {
                    sub_14019a6a0(v9);
                    for (;;) {
                        v10 = (uint32_t)v8 + 1;
                        if (v10 >= v6) {
                            if (v10 == v6) goto L_145054b40;
                            v8 = v10;
                        } else {
                            v9 = ((struct s_140014c60_34 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)v10 << 3))));
                            if (v9 != NULL) break;
                            v8 = v10;
                        }
                    }
                    v8 = v10;
                }
            }
        L_145054b40:
            if ((uint32_t)v3 == v1) {
                v11 = v1;
                v12 = v1;
            } else {
                v12 = (uint32_t)v3 + 1;
                for (;;) {
                    if (v12 >= v1) {
                        if (v12 == v1) {
                            v11 = v1;
                            v12 = v1;
                            break;
                        }
                    } else {
                        v11 = v12;
                        if (*(uint64_u *)(((char *)((void *)v2)) + (v11 << 7)) != 0) break;
                    }
                    v12 = v12 + 1;
                }
            }
            v13 = (struct s_145054a60_32 *)this->f0x60_64;
            v5 = ((struct s_145054a60_33 *)(((char *)((void *)v2)) + (v11 << 7)));
            if ((uint64_t)v5 == ((uint64_t)this->f0x58_32 << 7) + (uint64_t)v13) {
                v2 = v13;
                break;
            }
            v3 = v12;
        }
    }
L_b5:
    v14 = this->f0x5c_32;
    for (; v14 != 0; v2 = ((struct s_1450548d0_32 *)((uint64_t)v2 + 128))) {
        if (v2->f0x0_64 != 0) {
            sub_145054ba0(v2);
            v15 = this->f0x5c_32 - 1;
            this->f0x5c_32 = v15;
            v14 = v15;
        }
    }
    return;
}

void sub_145054ba0(struct s_145054ba0_0 *a1)
{
    struct s_145054ba0_32 *v1;
    uint16_t v2;
    void *v3, *v6, *v7, *v10, *v14;
    uint32_t v4, v8, v9, v11, v12;
    uint64_t v5, v13;

    v1 = (struct s_145054ba0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = v1->f0x38_16;
        v1->f0x38_16 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        a1->f0x0_64 = 0;
    }
    v3 = (void *)a1->f0x60_64;
    v4 = a1->f0x5c_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            if (v6 != NULL) {
                VCALL(v6, 2)(v6);
            }
            v5 = v5 + 8;
        } while ((uint64_t)v4 << 3 != v5);
        v3 = (void *)a1->f0x60_64;
    }
    a1->f0x5c_32 = 0;
    if ((uint64_t)a1 + 104 != (uint64_t)v3 && v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x58_32 = 2;
    a1->f0x60_64 = 0;
    v7 = (void *)a1->f0x10_64;
    v8 = a1->f0xc_32;
    if (v8 != 0) {
        v9 = v8;
        do {
            v10 = *(ptr_u *)v7;
            if (v10 != NULL) {
                VCALL(v10, 2)(v10);
                *(uint64_u *)v7 = 0;
                v11 = a1->f0xc_32 - 1;
                a1->f0xc_32 = v11;
                v9 = v11;
            }
            v7 = ((char *)(v7)) + 8;
        } while (v9 != 0);
        v7 = (void *)a1->f0x10_64;
    }
    v12 = a1->f0x8_32;
    if (v12 != 0) {
        v13 = 0;
        do {
            v14 = *(ptr_u *)(((char *)(v7)) + v13);
            if (v14 != NULL) {
                VCALL(v14, 2)(v14);
            }
            v13 = v13 + 8;
        } while ((uint64_t)v12 << 3 != v13);
        v7 = (void *)a1->f0x10_64;
    }
    if ((uint64_t)a1 + 24 != (uint64_t)v7 && v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a1->f0x8_32 = 8;
    a1->f0x10_64 = 0;
    return;
}
