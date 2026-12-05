#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14420ae80.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140260530.h"
#include "unsorted/140323580.h"
#include "unsorted/144d9a260.h"

int32_t sub_14420ae80(struct s_14420ae80_0 *a1)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    v1 = a1->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x20_32;
            v3 = v1 == v2;
            a1->f0x20_32 = v3 ? v1 + 1 : v2;
            if (v1 == v2) {
                v4 = sub_14420b080(((struct s_1402618a0_32 *)(a1->f0x38_64)));
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = a1->f0x20_32;
            v7 = v1 == v6;
            a1->f0x20_32 = v7 ? v1 + 256 : v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
            v9 = a1->f0x28_64;
            v10 = v8;
            while (v10 != 0) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = a1->f0x28_64;
                } else {
                    v11 = a1->f0x28_64;
                    v12 = v9 == v11;
                    a1->f0x28_64 = v12 ? v9 + -4294967296 : v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b16;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = a1->f0x28_64;
            do {
                local_40 = v14;
                for (; v14 <= 4294967295; v14 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 40, 1, &local_40) != 0) goto L_b16;
                }
                v15 = a1->f0x28_64;
                v16 = v14 == v15;
                a1->f0x28_64 = v16 ? v14 + -4294967296 : v15;
                v14 = v16 ? v14 : v15;
            } while (local_40 != (uint64_t)v14);
        L_b16:
            v1 = v5;
        }
    }
}

uint64_t sub_14420af80(struct s_14420af80_0 *a1)
{
    struct s_14420af80_32 *v1;
    uint32_t v2, v4;
    struct s_14420af80_33 *v3;
    void *v5;

    v1 = (struct s_14420af80_32 *)a1->f0x38_64;
    v2 = v1->f0x64_32;
    if (v2 != 0) {
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v1->f0x68_64 + ((uint64_t)(v2 - 1) << 3))));
        v4 = v3->f0xc_32;
        if (v4 != 0) {
            v5 = *(ptr_u *)(*(uint64_u *)(v3->f0x10_64 + ((uint64_t)(v4 - 1) << 3)) + 8);
            return VCALL(v5, 22)(v5);
        }
    }
    return 0;
}

struct class_1465bbac0 *class_1465bbac0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465bbac0_vtbl *)((void *)&g_1465bbb40));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1465bbb40 *class_1465bbb40::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465bbb40_vtbl *)((void *)&g_1465bbb40));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t sub_14420b080(struct s_14420b080_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_14420b080_32 *v3;

    v1 = a1->f0x64_32;
    if (v1 == 0) {
        v2 = 0x80000000;
    } else {
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)(a1->f0x68_64 + ((uint64_t)(v1 - 1) << 3))));
        v4 = v3->f0xc_32;
        if (v4 == 0) {
            v2 = 0x80000000;
        } else {
            v2 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v3->f0x10_64 + ((uint64_t)(v4 - 1) << 3)) + 8);
        }
    }
    return v2;
}
