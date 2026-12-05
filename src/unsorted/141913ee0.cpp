#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141913ee0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014250.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14006dc20.h"
#include "unsorted/140100f40.h"
#include "unsorted/14014a7b0.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/14074a3b0.h"
#include "unsorted/140b1b050.h"
#include "unsorted/140d1ab40.h"
#include "unsorted/1410e6690.h"
#include "unsorted/141405270.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_141913ee0(void)
{
    uint8_t v1, v2, v3, v5, v7, v8, v9;
    struct s_141913ee0_32 *v4;
    uint32_t v6, v13, v19;
    uint16_t v10, v16, v22;
    void *v11, *v14, *v17, *v20;
    struct s_141913ee0_33 *v12;
    uint64_t v15, v21, v23;
    struct s_141913ee0_34 *v18;
    uint8_t local_68[3];
    uint8_t local_64[28];
    uint8_t local_48[8];

    if (*(uint8_t *)&g_14ab7a319 == 0) {
        return;
    }
    v1 = *(uint8_t *)&g_14ab7a0e8;
    v2 = *(uint8_t *)&g_14ab7a118;
    v3 = *(uint8_t *)&g_14ab7a148;
    v4 = ((struct s_141913ee0_32 *)(*(ptr_u *)&g_14ab77c60));
    *(ptr_u *)&local_64[20] = local_48;
    *(uint32_u *)&local_64[12] = 8;
    *(uint8_t *)local_48 = v1;
    *(uint8_t *)&local_48[1] = v2;
    *(uint8_t *)&local_48[2] = v3;
    v5 = *(uint8_t *)&g_14ab7a1a8;
    v6 = *(uint32_u *)&g_14ab77c5c;
    *(uint8_t *)&local_48[3] = *(uint8_t *)&g_14ab7a178;
    *(uint8_t *)&local_48[4] = v5;
    v7 = *(uint8_t *)&g_14ab7a208;
    *(uint8_t *)&local_48[5] = *(uint8_t *)&g_14ab7a1d8;
    *(uint8_t *)&local_48[6] = v7;
    v8 = *(uint8_t *)&g_14ab7a238;
    *(uint32_u *)&local_64[16] = 8;
    *(uint32_u *)&g_14ab787f4 = 0;
    *(uint32_u *)&g_14ab78804 = 0;
    *(uint8_t *)&local_48[7] = v8;
    if (v6 == 0) {
        *(uint8_t *)&g_14ab7a319 = 0;
        *(uint8_t *)&g_14ab7a317 = 1;
    } else {
        *(ptr_u *)&local_64[4] = ((char *)((void *)v4)) + (uint64_t)v6 * 48;
        do {
            sub_140d1b0b0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140d1b0b0_1 *)(local_64)), v4->f0x18_32);
            v9 = *(uint8_t *)&local_64[2];
            if (v9 == 0) goto continue_b20;
            v10 = *(uint16_u *)local_64;
            if (v10 == 0) goto continue_b20;
            v11 = (void *)v4->f0x28_64;
            if (v11 != NULL) {
                v12 = (struct s_141913ee0_33 *)VCALL(v11, 7)(v11);
                v13 = v12->f0x4_32;
                if (v13 != 0) {
                    v14 = (void *)v12->f0x8_64;
                    v15 = 0;
                    do {
                        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_68)), *(uint32_u *)(((char *)(v14)) + v15));
                        if (*(uint8_t *)&local_68[2] == 0) goto continue_b12;
                        v16 = *(uint16_u *)local_68;
                        if (v16 != 0) {
                            sub_141914440(((struct s_140014250_32 *)((uint64_t)v16 * 352 + *(uint64_u *)&g_14ab77bd8)), v11);
                        }
                    continue_b12:
                        v15 = v15 + 4;
                    } while ((uint64_t)v13 << 2 != v15);
                }
            }
            sub_141914140(v4, v10, v9);
            v17 = (void *)v4->f0x28_64;
            if (v17 == NULL) {
                if (v4->f0x1c_32 != 0) {
                    v4->f0x1c_32 = 1;
                }
            } else {
                v18 = (struct s_141913ee0_34 *)VCALL(v17, 7)(v17);
                v19 = v18->f0x4_32;
                if (v19 == 0) goto continue_b20;
                v20 = (void *)v18->f0x8_64;
                v21 = 0;
                do {
                    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_68)), *(uint32_u *)(((char *)(v20)) + v21));
                    if (*(uint8_t *)&local_68[2] == 0) goto continue_b19;
                    v22 = *(uint16_u *)local_68;
                    if (v22 != 0) {
                        sub_141914310(((struct s_141914310_0 *)((uint64_t)v22 * 352 + *(uint64_u *)&g_14ab77bd8)), v17);
                    }
                continue_b19:
                    v21 = v21 + 4;
                } while ((uint64_t)v19 << 2 != v21);
            }
        continue_b20:
            v4 = ((struct s_141913ee0_32 *)(((char *)((void *)v4)) + 48));
        } while ((uint64_t)v4 != *(uint64_u *)&local_64[4]);
        v23 = *(uint64_u *)&local_64[20];
        *(uint8_t *)&g_14ab7a319 = 0;
        *(uint8_t *)&g_14ab7a317 = 1;
        *(uint32_u *)&local_64[16] = 0;
        if ((uint64_t)local_48 != v23 && v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    return;
}

void sub_141914140(struct s_141914140_0 *a1, uint16_t a2, uint8_t a3)
{
    void *v1;
    struct s_141914140_32 *v2, *v3, *v4;
    bool v5;
    uint8_t local_24[4];

    v1 = (void *)sub_1419141f0(a1->f0x18_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141914140_32 *)a1->f0x28_64;
    a1->f0x28_64 = 0;
    *(uint16_u *)local_24 = a2;
    *(uint8_t *)&local_24[2] = a3;
    *(uint8_t *)&local_24[3] = 0;
    v3 = (struct s_141914140_32 *)VCALL(v1, 4)(v1, local_24);
    v4 = (struct s_141914140_32 *)a1->f0x28_64;
    if (v4 != NULL) {
        VCALL(v4, 3)(v4, 1);
    }
    a1->f0x28_64 = (uint64_t)v3;
    v5 = v2 == NULL;
    if (v5 || v3 == NULL) {
        if (v5) {
            return;
        }
    } else {
        sub_1419141e0(v3, v2);
    }
    VCALL(v2, 3)(v2, 1);
    return;
}

void sub_1419141e0(struct s_1419141e0_0 *a1, struct s_1419141e0_1 *a2)
{
    a1->f0x18_8 = a2->f0x18_8;
    VCALL(a1, 11)(a1, a2); return;
}

void *sub_1419141f0(uint32_t a1)
{
    struct s_1419141f0_32 *v1;
    void *v2;
    struct s_1419141f0_33 *v3;

    v1 = ((struct s_140026830_32 *)(*(ptr_u *)&g_14ab77cd0));
    if (v1 != NULL) {
        v2 = (void *)sub_14014a7b0(v1->f0x10_32, ((void *)(v1->f0x18_64)), a1);
        if (v2 != NULL) {
            return v2;
        }
    }
    v3 = ((struct s_140026830_32 *)(*(ptr_u *)&g_14ab77da0));
    if (v3 != NULL) {
        v2 = (void *)sub_14014a7b0(v3->f0x10_32, ((void *)(v3->f0x18_64)), a1);
        if (v2 != NULL) {
            return v2;
        }
    }
    return NULL;
}

uint64_t class_1461950e0::vf11(struct s_141914240_1 *a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = VCALL(a2, 0)(a2, 0xbdd7e983);
    if ((uint8_t)v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_1419144f0)(this, a2->f0x40_32, a2->f0x44_32,   &v2);
        this->f0x49_8 = a2->f0x49_8;
        v3 = a2->f0x4a_8;
        this->f0x4a_8 = v3;
        v1 = (v2 & 0xffffffffffffff00) | v3;
    }
    return v1;
}

void class_1461958e0::vf4(struct s_140143bb0_42 *a2)
{
    struct class_1461950e0 *v1;
    uint16_t v2;
    uint8_t v3;
    void *v4;

    v1 = (struct class_1461950e0 *)sub_144f97130(80);
    if (v1 != NULL) {
        v2 = a2->f0x0_16;
        v3 = a2->f0x2_8;
        v1->f0x8_64 = (uint64_t)this;
        v4 = ((char *)((void *)v1)) + 56;
        v1->f0x10_16 = v2;
        v1->f0x12_8 = v3;
        v1->f0x13_8 = 0;
        v1->f0x14_32 = 0;
        v1->f0x18_8 = this->f0xc_8;
        v1->f0x19_8 = this->f0xd_8;
        v1->vt = ((struct class_1461950e0_vtbl *)((void *)&g_1461950e0));
        v1->f0x20_64 = 0;
        v1->f0x30_64 = (uint64_t)v4;
        v1->f0x28_32 = 1;
        v1->f0x40_64 = 0;
        v1->f0x47_32 = 0;
        sub_140019da0(this->f0x20_32, v4);
        v1->f0x2c_32 = 1;
    }
    return;
}

void sub_141914310(struct s_141914310_0 *a1, void *a2)
{
    uint32_t v1, v2, v4;
    void *v3;
    uint64_t v5, v6;

    v1 = a1->f0x14c_32;
    if (v1 == a1->f0x148_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v4 = a1->f0x14c_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(a1->f0x150_64)), (uint64_t)v4 << 3);
        }
        v5 = a1->f0x150_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x150_64 = (uint64_t)v3;
        a1->f0x148_32 = v2;
        v6 = a1->f0x14c_32;
    } else {
        v6 = v1;
        v3 = (void *)a1->f0x150_64;
    }
    a1->f0x14c_32 = v6 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v6 << 3)) = a2;
    return;
}

struct class_1461950e0 *class_1461950e0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1461950e0_vtbl *)((void *)&g_1461950e0));
    this->f0x2c_32 = 0;
    v1 = (void *)this->f0x30_64;
    if (((v1 == NULL) | ((uint64_t)this + 56 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x28_32 = 1;
    this->f0x30_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_141914440(struct s_141914440_0 *a1, void *a2)
{
    void *v1, *v3, *v9;
    uint32_t v2;
    uint64_t v4, v5, v6, v7, v8;

    v1 = (void *)a1->f0x150_64;
    v2 = a1->f0x14c_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v3 = ((char *)(v1)) + v5;
            if (*(uint64_u *)v3 == (uint64_t)a2) break;
            v5 = v5 + 8;
            if (v4 == v5) {
                return;
            }
        }
        if (v4 - 8 != v5) {
            v6 = v5 + 8;
            do {
                v7 = *(uint64_u *)(((char *)(v1)) + v6);
                if (v7 != (uint64_t)a2) {
                    *(uint64_u *)v3 = v7;
                    v3 = ((char *)(v3)) + 8;
                }
                v6 = v6 + 8;
            } while (v4 != v6);
        }
    }
    v8 = (uint64_t)v2 << 3;
    v9 = ((char *)(v1)) + v8;
    if (v3 == v9) {
        return;
    }
    memmove(v3, v9, v8 + a1->f0x150_64 - (uint64_t)v9);
    a1->f0x14c_32 = a1->f0x14c_32 - (uint32_t)(((uint64_t)v9 - (uint64_t)v3) >> 3);
    return;
}

void sub_1419144f0(struct class_1461950e0 *self, uint32_t a2, float a3)
{
    struct s_1419144f0_32 *v1;
    uint32_t v2, v3, v6, v8;
    uint64_t v4, v5, v10;
    uint8_t v7;
    float v9;

    self->f0x40_32 = a2;
    if (a2 != 0) {
        v1 = (struct s_1419144f0_32 *)sub_14073b020(((void *)(self->f0x8_64)));
        v2 = v1->f0x0_32;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = v1->f0x8_64;
            v5 = v3 & a2;
            v6 = *(uint32_u *)(v4 + v5 * 40);
            if (((v6 == a2) | (v6 == 0)) != 0) {
                v7 = v6 != 0;
            } else {
                do {
                    v5 = ((uint32_t)((v4 + 40 + v5 * 40 - v4) >> 3) * 0xcccccccd) & v3;
                    v8 = *(uint32_u *)(v4 + v5 * 40);
                    v7 = v8 != 0;
                } while (v8 != 0 && v8 != a2);
            }
            if (v7 != 0) {
                self->f0x18_8 = 1;
                v9 = self->f0x44_f32;
                v10 = v4 + v5 * 40 + 8;
                self->f0x48_8 = f32_lessgreater(v9, a3) | f32_unordered(v9, a3) | (self->f0x20_64 != v10);
                self->f0x20_64 = v10;
                self->f0x44_f32 = a3;
                return;
            }
        }
    }
    self->f0x20_64 = 0;
    self->f0x44_32 = 0;
    return;
}
