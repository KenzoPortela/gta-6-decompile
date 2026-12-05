#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c11a80.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14089ffb0.h"
#include "unsorted/140a03fd0.h"
#include "unsorted/1418343c0.h"
#include "unsorted/143dddad0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451c4230.h"
#include "unsorted/1451c4240.h"

void class_1466fdf40__ctor(struct class_1466fdf40 *self)
{
    if (self != NULL) {
        self->f0x18_64 = 0;
        self->vt = ((struct class_1466fdf40_vtbl *)((void *)&g_1466fdf40));
        *(uint128_u *)(((char *)((void *)self)) + 8) = 0;
    }
    return;
}

void sub_144c11ab0(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_14aad4440))); return;
}

struct class_1466fdf40 *class_1466fdf40::deleting_dtor(uint32_t a2)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2, v7;
    uint64_t v3, v5, v8;
    struct s_144c11ac0_32 *v4;
    struct s_1451c4240_0 *v6;
    uint64_t local_40;

    this->vt = ((struct class_1466fdf40_vtbl *)((void *)&g_1466fdf40));
    v1 = (struct s_1403c9020_0 *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_1400682f0_33 *)(*(ptr_u *)&g_14aad45a0));
            v5 = (uint64_t)v1 + v3 + 32;
            sub_1418343c0(((void *)(v4->f0x8_64)), v4->f0x10_16, *(uint32_u *)v5);
            sub_144c11d80(((struct s_140003fc0_0 *)(*(uint64_u *)&g_14aad45a8)), &local_40, *(uint32_u *)v5);
            v6 = (struct s_1451c4240_0 *)local_40;
            if (v6 != NULL) {
                sub_1451c4230(v6);
                sub_144d9c130(((uint64_t)(v6)));
            }
            v3 = v3 + 88;
        } while ((uint64_t)v2 * 88 != v3);
        v1 = (struct s_1403c9020_0 *)this->f0x10_64;
        v7 = this->f0xc_32;
        if (v7 != 0) {
            v8 = (uint64_t)v7 * 88;
            do {
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 72)));
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 56)));
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 40)));
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 16)));
                sub_1403c9020(v1);
                v1 = ((struct s_140008d40_0 *)(((char *)((void *)v1)) + 88));
                v8 = v8 - 88;
            } while (v8 != 0);
            v1 = (struct s_1403c9020_0 *)this->f0x10_64;
        }
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1466fdf40::vf4(struct class_1466fdf40 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1466fdf40_vtbl *)((void *)&g_1466fdf40));
    *(uint128_u *)&a2->f0x8_32 = 0;
    v1 = this->f0xc_32;
    if (v1 == 0) {
        a2->f0x18_64 = this->f0x18_64;
        return;
    }
    v2 = (uint64_t)v1 * 88;
    v3 = (void *)this->f0x10_64;
    v4 = sub_144d9c140(8, v2);
    a2->f0x10_64 = v4;
    if (v4 == 0) {
        __trap("bp");
    }
    a2->f0x8_32 = v1;
    v5 = 0;
    do {
        v6 = (void *)(v4 + v5);
        if (v6 == NULL) goto continue_b20;
        v7 = ((char *)(v3)) + v5;
        if (*(int8_t *)(((char *)(v7)) + 15) < 0) {
            *(uint128_u *)v6 = *(uint128_u *)v7;
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(v6)), ((void *)(*(uint64_u *)v7)), *(uint16_u *)(((char *)(v7)) + 8));
        }
        v8 = ((char *)(v6)) + 16;
        if (*(int8_t *)(((char *)(v7)) + 31) < 0) {
            *(uint128_u *)v8 = *(uint128_u *)(((char *)(v7)) + 16);
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(v8)), ((void *)(*(uint64_u *)(((char *)(v7)) + 16))), *(uint16_u *)(((char *)(v7)) + 24));
        }
        v9 = ((char *)(v6)) + 40;
        *(uint32_u *)(((char *)(v6)) + 32) = *(uint32_u *)(((char *)(v7)) + 32);
        if (*(int8_t *)(((char *)(v7)) + 55) < 0) {
            *(uint128_u *)v9 = *(uint128_u *)(((char *)(v7)) + 40);
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(v9)), ((void *)(*(uint64_u *)(((char *)(v7)) + 40))), *(uint16_u *)(((char *)(v7)) + 48));
        }
        v10 = ((char *)(v6)) + 56;
        if (*(int8_t *)(((char *)(v7)) + 71) < 0) {
            *(uint128_u *)v10 = *(uint128_u *)(((char *)(v7)) + 56);
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(v10)), ((void *)(*(uint64_u *)(((char *)(v7)) + 56))), *(uint16_u *)(((char *)(v7)) + 64));
        }
        v11 = ((char *)(v6)) + 72;
        if (*(int8_t *)(((char *)(v7)) + 87) < 0) {
            *(uint128_u *)v11 = *(uint128_u *)(((char *)(v7)) + 72);
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(v11)), ((void *)(*(uint64_u *)(((char *)(v7)) + 72))), *(uint16_u *)(((char *)(v7)) + 80));
        }
    continue_b20:
        v5 = v5 + 88;
    } while (v2 != v5);
    a2->f0xc_32 = v1;
    a2->f0x18_64 = this->f0x18_64;
    return;
}

void sub_144c11d80(struct s_144c11d80_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v8, v11, v12, v17, v18, v22, v23, v25, v26, v32, v33;
    uint64_t v5, v6, v10, v15, v16, v19, v24, v27, v28, v29;
    void *v7, *v13, *v14;
    uint8_t v9;
    struct s_144c11d80_32 *v20, *v21;
    struct s_1451c4240_0 *v30, *v31, *v34;

    v1 = a1->f0x0_32;
    if (((a3 == 0) | (v1 == 0)) != 0) {
        *(uint64_u *)a2 = 0;
        return;
    }
    v2 = v1 - 1;
    v3 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = a1->f0x8_64;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v7 = (void *)(v5 + (v6 << 4));
    v8 = *(uint32_u *)v7;
    if (((v8 == a3) | (v8 == 0)) != 0) {
        v9 = v8 != 0;
    } else {
        for (;;) {
            v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v2;
            v10 = v6 << 4;
            v7 = (void *)(v5 + v10);
            v11 = *(uint32_u *)v7;
            v9 = v11 != 0;
            if (v11 == 0) break;
            if (v11 == a3) break;
        }
    }
    if (v9 == 0) {
        *(uint64_u *)a2 = 0;
        return;
    }
    v12 = ((uint64_t)v7 - v5) >> 4;
    for (;;) {
        if (v1 == v12) break;
        v13 = (void *)(v5 + ((uint64_t)v12 << 4));
        if (*(uint32_u *)v13 == 0) goto continue_144c11e4a;
        if (v12 == v1) break;
        v14 = ((char *)(v13)) + 8;
        v15 = *(uint64_u *)v14;
        *(uint64_u *)v14 = 0;
        *(uint64_u *)a2 = v15;
        for (;;) {
            v16 = v12;
            if (*(uint32_u *)(v5 + (v16 << 4)) != 0) break;
            v17 = v12 + 1;
            if (v1 == v17) {
                v16 = v1;
                break;
            }
            v12 = v17;
        }
        v18 = a1->f0x0_32;
        v19 = v16 << 4;
        v20 = (struct s_144c11d80_32 *)(v5 + v19);
        v21 = (struct s_144c11d80_32 *)(v5 + ((uint64_t)((uint32_t)((v19 + 16) >> 4) & (v18 - 1)) << 4));
        v22 = v21->f0x0_32;
        v23 = v22;
        v24 = v18;
        while (v23 != 0) {
            v25 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
            v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
            v27 = (uint32_t)v24;
            v28 = ((uint64_t)((uint32_t)(v24 - 1) & ((v26 >> 16) ^ v26)) << 4) + v5;
            if ((uint64_t)v20 < v28) {
                v29 = v27;
            } else {
                v29 = 0;
            }
            if ((uint64_t)v21 >= v28) {
                v27 = 0;
            }
            if ((uint32_t)(((v29 << 4) + (uint64_t)v20 - v28) >> 4) >= (uint32_t)(((v27 << 4) + (uint64_t)v21 - v28) >> 4)) goto continue_b30;
            v20->f0x0_32 = v23;
            v30 = (struct s_1451c4240_0 *)v20->f0x8_64;
            v31 = (struct s_1451c4240_0 *)v21->f0x8_64;
            if (v30 != v31) {
                v21->f0x8_64 = 0;
                v20->f0x8_64 = (uint64_t)v31;
                if (v30 == NULL) {
                    v20 = v21;
                    goto continue_b30;
                }
                sub_1451c4230(v30);
                sub_144d9c130(((uint64_t)(v30)));
                v5 = a1->f0x8_64;
            }
            v20 = v21;
        continue_b30:
            v32 = a1->f0x0_32;
            v21 = (struct s_144c11d80_32 *)(v5 + ((uint64_t)((uint32_t)(((uint64_t)v21 - v5 + 16) >> 4) & (v32 - 1)) << 4));
            v33 = v21->f0x0_32;
            v23 = v33;
            v24 = v32;
        }
        v20->f0x0_32 = 0;
        v34 = (struct s_1451c4240_0 *)v20->f0x8_64;
        if (v34 != NULL) {
            sub_1451c4230(v34);
            sub_144d9c130(((uint64_t)(v34)));
        }
        a1->f0x4_32 = a1->f0x4_32 - 1;
        return;
    continue_144c11e4a:
        v12 = v12 + 1;
    }
    *(uint64_u *)a2 = 0;
    return;
}
