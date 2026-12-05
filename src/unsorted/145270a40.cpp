#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145270a40.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14111ba00.h"
#include "unsorted/1416a9910.h"
#include "unsorted/1430eb9d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145edbfd0.h"

void sub_145270a40(struct s_145270a40_0 *a1, struct s_145270a40_1 *a2)
{
    uint32_t v1, v2, v4, v11;
    void *v3, *v6, *v12;
    uint64_t v5, v7, v9;
    struct s_145270a40_32 *v8;
    struct class_1463ff400 *v10;

    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x0_64 = a2->f0x0_64;
    sub_145270b80(a1);
    v1 = a2->f0x44_32;
    if (a1->f0x40_32 >= v1) {
        v2 = v1;
    } else {
        v3 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        v4 = a1->f0x44_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(a1->f0x48_64)), (uint64_t)v4 << 3);
        }
        v5 = a1->f0x48_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x48_64 = (uint64_t)v3;
        a1->f0x40_32 = v1;
        v2 = a2->f0x44_32;
    }
    if (v2 == 0) {
        return;
    }
    v6 = (void *)a2->f0x48_64;
    v7 = 0;
    for (;;) {
        v8 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v6)) + v7)));
        if (v8 != NULL) {
            v9 = *(uint64_u *)(v8->f0x0_64 + 48);
            if (v9 == (uint64_t)class_1463ff400__vf6) {
                v10 = (struct class_1463ff400 *)sub_144f97130(40);
                if (v10 != NULL) {
                    ((struct class_1463ff400 *)(v10))->ctor(((struct class_1463ff400 *)(v8)));
                }
            } else {
                v10 = (struct class_1463ff400 *)((fn_t)v9)(v8, 1);
            }
            v11 = a1->f0x44_32;
            v12 = (void *)a1->f0x48_64;
            a1->f0x44_32 = v11 + 1;
            *(ptr_u *)(((char *)(v12)) + ((uint64_t)v11 << 3)) = v10;
        }
        v7 = v7 + 8;
        if ((uint64_t)v2 << 3 == v7) break;
    }
    return;
}

void sub_145270b80(struct s_145270b80_0 *a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x48_64;
    v2 = a1->f0x44_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 3)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    return;
}

struct class_1463ff400 *class_1463ff400::ctor(struct class_1463ff400 *a2)
{
    struct class_1463ff400 *self = this;
    uint32_t v1, v10;
    void *v2, *v6, *v9, *v11, *v13;
    uint64_t v3, v4, v5, v7, v12;
    v256_t v8, v14;

    self->vt = ((struct class_1463ff400_vtbl *)((void *)&g_1463ff400));
    *(uint128_u *)&self->f0x8_32 = 0;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        v4 = sub_144d9c140(16, v3);
        self->f0x10_64 = v4;
        if (v4 == 0) {
            __trap("bp");
        }
        self->f0x8_32 = v1;
        v5 = 0;
        do {
            v6 = (void *)(v4 + v5);
            if (v6 == NULL) goto continue_b10;
            v7 = (uint64_t)v2 + 80 + v5;
            v8 = *(v256_u *)(v7 - 80);
            *(v256_u *)(((char *)(v6)) + 32) = *(v256_u *)(v7 - 48);
            *(v256_u *)v6 = v8;
            v9 = ((char *)(v6)) + 64;
            *(uint128_u *)v9 = 0;
            v10 = *(uint32_u *)(v7 - 12);
            if (v10 != 0) {
                v11 = *(ptr_u *)(v7 - 8);
                v12 = (uint64_t)v10 << 4;
                v13 = (void *)sub_144d9c140(16, v12);
                *(ptr_u *)(((char *)(v6)) + 72) = v13;
                if (v13 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v9 = v10;
                if (v10 != 4) {
                    memcpy(v13, v11, v12);
                } else {
                    v14 = *(v256_u *)v11;
                    *(v256_u *)(((char *)(v13)) + 32) = *(v256_u *)(((char *)(v11)) + 32);
                    *(v256_u *)v13 = v14;
                }
                *(uint32_u *)(((char *)(v6)) + 68) = v10;
            }
            *(uint32_u *)(((char *)(v6)) + 80) = *(uint32_u *)v7;
        continue_b10:
            v5 = v5 + 96;
        } while (v3 != v5);
        self->f0xc_32 = v1;
    }
    self->f0x18_64 = a2->f0x18_64;
    self->f0x20_32 = a2->f0x20_32;
    self->f0x24_32 = 0;
    return self;
}
