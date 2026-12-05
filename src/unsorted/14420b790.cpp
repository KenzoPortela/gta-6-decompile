#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14420b790.h"
#include "unsorted/140006170.h"
#include "unsorted/140006180.h"
#include "unsorted/140188910.h"
#include "unsorted/140260530.h"
#include "unsorted/140323580.h"
#include "unsorted/1420b7ce0.h"
#include "unsorted/144d9a260.h"

int32_t class_1465bba50::vf6()
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    v1 = this->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = this->f0x20_32;
            v3 = v1 == v2;
            this->f0x20_32 = v3 ? v1 + 1 : v2;
            if (v1 == v2) {
                v4 = sub_14420ba60(this->f0xc_32, ((struct s_140188910_0 *)(this->f0x38_64)));
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = this->f0x20_32;
            v7 = v1 == v6;
            this->f0x20_32 = v7 ? v1 + 256 : v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)this->f0x28_64 >> 7) & 0xffffff;
            v9 = this->f0x28_64;
            v10 = v8;
            while (v10 != 0) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = this->f0x28_64;
                } else {
                    v11 = this->f0x28_64;
                    v12 = v9 == v11;
                    this->f0x28_64 = v12 ? v9 + -4294967296 : v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b16;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = this->f0x28_64;
            do {
                local_40 = v14;
                for (; v14 <= 4294967295; v14 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 40, 1, &local_40) != 0) goto L_b16;
                }
                v15 = this->f0x28_64;
                v16 = v14 == v15;
                this->f0x28_64 = v16 ? v14 + -4294967296 : v15;
                v14 = v16 ? v14 : v15;
            } while (local_40 != (uint64_t)v14);
        L_b16:
            v1 = v5;
        }
    }
}

int32_t class_1465bba50::vf7(uint64_t a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = this->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = this->f0x20_32;
            v3 = v1 == v2;
            this->f0x20_32 = v3 ? v1 + 1 : v2;
            if (v1 == v2) {
                v4 = this->sub_1420b7ce0(a2);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 32)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = this->f0x20_32;
            v7 = v1 == v6;
            this->f0x20_32 = v7 ? v1 + 256 : v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)this->f0x28_64 >> 7) & 0xffffff;
            v9 = this->f0x28_64;
            v10 = v8;
            while (v10 != 0) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = this->f0x28_64;
                } else {
                    v11 = this->f0x28_64;
                    v12 = v9 == v11;
                    this->f0x28_64 = v12 ? v9 + -4294967296 : v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b16;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = this->f0x28_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 40, 1, &local_48) != 0) goto L_b16;
                }
                v15 = this->f0x28_64;
                v16 = v14 == v15;
                this->f0x28_64 = v16 ? v14 + -4294967296 : v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b16:
            v1 = v5;
        }
    }
}

struct class_1465bb9d0 *class_1465bb9d0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465bb9d0_vtbl *)((void *)&g_1465bba50));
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

struct class_1465bba50 *class_1465bba50::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465bba50_vtbl *)((void *)&g_1465bba50));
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

int8_t sub_14420ba60(uint32_t a1, struct s_14420ba70_1 *a2)
{
    return sub_14420ba70(a1, a2);
}

int8_t sub_14420ba70(uint32_t a1, struct s_14420ba70_1 *a2)
{
    if (a1 == 0) {
        return sub_140006170(a2->f0x64_32);
    }
    return 1;
}
