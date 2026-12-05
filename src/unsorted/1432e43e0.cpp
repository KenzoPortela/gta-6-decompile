#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432e43e0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/144d9a260.h"

void sub_1432e43e0(void)
{
    struct class_1463e6310 *v1;

    v1 = (struct class_1463e6310 *)sub_144d9c160(40);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463e6310_vtbl *)((void *)&g_1463e6310));
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
    }
    return;
}

void sub_1432e4420(uint64_t a1, struct class_1463e6310 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463e6310_vtbl *)((void *)&g_1463e6310));
        *(v256_u *)(((char *)((void *)a2)) + 8) = v256(0, 0, 0, 0);
    }
    return;
}

struct class_1463e6310 *class_1463e6310::deleting_dtor(uint32_t a2)
{
    struct s_1432e4440_32 *v1, *v3;
    uint32_t v2, v5;
    void *v4, *v7, *v8;
    uint64_t v6, v9;

    this->vt = ((struct class_1463e6310_vtbl *)((void *)&g_1463e6310));
    v1 = (struct s_1432e4440_32 *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = (void *)v3->f0x10_64;
            v5 = v3->f0xc_32;
            if (v5 != 0) {
                v6 = 0;
                do {
                    v7 = ((char *)(v4)) + v6;
                    *(uint32_u *)(((char *)(v7)) + 12) = 0;
                    v8 = ((char *)(v7)) + 16;
                    v9 = *(uint64_u *)v8;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                    *(uint32_u *)(((char *)(v7)) + 8) = 0;
                    *(uint64_u *)v8 = 0;
                    v6 = v6 + 24;
                } while (((uint64_t)v5 << 3) + ((uint64_t)v5 << 4) != v6);
                v4 = (void *)v3->f0x10_64;
            }
            v3->f0xc_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v3->f0x8_32 = 0;
            v3->f0x10_64 = 0;
            v3 = ((struct s_14000cce0_41 *)(((char *)((void *)v3)) + 24));
        } while ((uint64_t)v3 != (uint64_t)v1 + (uint64_t)v2 * 24);
        v1 = (struct s_1432e4440_32 *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
