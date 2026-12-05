#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc8430.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1405426d0.h"
#include "unsorted/140747410.h"
#include "unsorted/144d9a260.h"

void class_1466c7250::vf1(uint32_t a2)
{
    uint32_t v1, v6, v9;
    uint64_t v2, v3, v5, v7, v8, v11, v12, v15, v16, v17, v19;
    void *v4, *v10, *v13, *v14;
    struct class_14653d710 *v18;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = a2;
            v3 = (v2 << 3) + (v2 << 6);
            v4 = (void *)(this->f0x38_64 + v3);
            v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6) - v3;
            do {
                VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 72;
                v5 = v5 - 72;
            } while (v5 != 0);
        }
    } else {
        if (this->f0x30_32 >= a2) {
            v6 = v1;
            v7 = a2;
            v8 = this->f0x38_64;
        } else {
            v7 = a2;
            v8 = sub_144d9c140(8, (v7 << 3) + (v7 << 6));
            v9 = this->f0x34_32;
            if (v9 != 0) {
                v10 = (void *)this->f0x38_64;
                v11 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 6);
                v12 = 0;
                do {
                    v13 = (void *)(v8 + v12);
                    if (v13 != NULL) {
                        ((struct class_1465c1168 *)((struct class_1465c1168 *)v13))->ctor();
                        *(ptr_u *)v13 = (void *)&g_14653d710;
                        *(uint128_u *)(((char *)(v13)) + 48) = 0;
                        v14 = ((char *)(v10)) + v12;
                        *(uint32_u *)(((char *)(v13)) + 64) = *(uint32_u *)(((char *)(v14)) + 64);
                        *(uint32_u *)(((char *)(v13)) + 68) = *(uint32_u *)(((char *)(v14)) + 68);
                    }
                    v12 = v12 + 72;
                } while (v11 != v12);
                do {
                    VCALL(v10, 0)(v10, 0);
                    v10 = ((char *)(v10)) + 72;
                    v11 = v11 - 72;
                } while (v11 != 0);
            }
            v15 = this->f0x38_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            this->f0x38_64 = v8;
            this->f0x30_32 = a2;
            v6 = this->f0x34_32;
        }
        if (v6 == a2) {
            this->f0x34_32 = a2;
            return;
        }
        v16 = v6;
        v17 = (v16 << 3) + (v16 << 6);
        v18 = (struct class_14653d710 *)(v8 + v17);
        v19 = (v7 << 3) + (v7 << 6) - v17;
        do {
            if (v18 != NULL) {
                *(v256_u *)(((char *)((void *)v18)) + 8) = v256(0, 0, 0, 0);
                v18->f0x28_32 = 0;
                v18->vt = ((struct class_14653d710_vtbl *)((void *)&g_14653d710));
                *(uint128_u *)(((char *)((void *)v18)) + 48) = 0;
                v18->f0x40_64 = 0x1ffff;
            }
            v18 = ((struct class_14653d710 *)(((char *)((void *)v18)) + 72));
            v19 = v19 - 72;
        } while (v19 != 0);
    }
    this->f0x34_32 = a2;
    return;
}
