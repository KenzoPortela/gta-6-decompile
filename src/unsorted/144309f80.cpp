#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144309f80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140066af0.h"
#include "unsorted/140217360.h"
#include "unsorted/140643e70.h"
#include "unsorted/140bd27a0.h"
#include "unsorted/140ddd730.h"
#include "unsorted/1410bcf30.h"
#include "unsorted/144309e40.h"
#include "unsorted/144d9fa60.h"
#include "unsorted/144db7a60.h"

void class_1465c7a80::vf4()
{
    struct s_144309f80_32 *v1;
    struct s_140217560_1 *v2;
    struct s_144309f80_33 *v3;
    uint32_t v4, v8, v11, v12;
    void *v5, *v13;
    uint64_t v6, v9;
    struct s_144309f80_34 *v7;
    struct s_144309f80_35 *v10;
    struct s_144309f80_36 *v14;

    v1 = (struct s_144309f80_32 *)this->f0x10_64;
    v2 = (struct s_140217560_1 *)sub_144db7a60(v1);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v3 = (struct s_144309f80_33 *)v1->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 != 0) {
            v5 = (void *)v3->f0x10_64;
            v6 = 0;
            do {
                v7 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                if (v7 == NULL) goto continue_b7;
                if ((uint8_t)VCALL(v7, 0)(v7, 0x1da56761)   == 0) goto continue_b7;
                v8 = v7->f0x48_32;
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) {
                    return;
                }
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 == NULL) {
                    return;
                }
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22 || (v12 = v10->f0x30_32, (v11 & v12) != v12)) {
                    return;
                }
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) {
                    return;
                }
                if ((uint8_t)sub_140bd27a0(v2, ((struct s_1400016d0_33 *)(((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32)), 0xbcd04b33) == 0) {
                    return;
                }
                v14 = (struct s_144309f80_36 *)this->f0x8_64;
                if (v14->f0x10_32 == 0) {
                    return;
                }
                sub_14430a0e0(v14, ((struct s_140214df0_32 *)(this->f0x10_64)), 1); return;
            continue_b7:
                v6 = v6 + 8;
            } while ((uint64_t)v4 << 3 != v6);
        }
        v3 = (struct s_144309f80_33 *)v3->f0x28_64;
        if (v3 == NULL) break;
    }
    return;
}

void class_1465c7a80::vf6()
{
    struct s_14430a0c0_32 *v1;

    v1 = (struct s_14430a0c0_32 *)this->f0x8_64;
    if (v1->f0x10_32 == 0) {
        return;
    }
    sub_14430a0e0(v1, ((struct s_140214df0_32 *)(this->f0x10_64)), 0); return;
}

uint64_t sub_14430a0e0(struct s_14430a0e0_0 *a1, struct s_144db7a60_0 *a2, uint8_t a3)
{
    struct s_14430a0e0_32 *v1;
    uint64_t v2;
    void *v3;
    uint8_t v4, v5, v8, v9, v10, v11, v12;
    struct s_140ddd730_0 *v6;
    uint32_t v7;

    v1 = (struct s_14430a0e0_32 *)sub_144db7a60(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14430a0e0_32 *)sub_144d9fa60(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 48)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v3 = ((char *)((void *)v1)) + v2;
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
        v6 = ((struct s_140ddd730_0 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v5 << 3) + 160)));
        if (v6 == NULL) {
            return (uint64_t)v1;
        }
        v7 = a1->f0x10_32;
        if (a3 == 0) {
            return sub_1410bcf30(v6, v7);
        }
        return sub_140ddd730(v6, v7, 1);
    }
    v8 = *(uint8_t *)(((char *)(v3)) + 25);
    if (v8 != 30) {
        v5 = v8;
        v6 = ((struct s_140ddd730_0 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v5 << 3) + 160)));
        if (v6 == NULL) {
            return (uint64_t)v1;
        }
        v7 = a1->f0x10_32;
        if (a3 == 0) {
            return sub_1410bcf30(v6, v7);
        }
        return sub_140ddd730(v6, v7, 1);
    }
    v9 = *(uint8_t *)(((char *)(v3)) + 26);
    if (v9 != 30) {
        v5 = v9;
    } else {
        v10 = *(uint8_t *)(((char *)(v3)) + 27);
        if (v10 != 30) {
            v5 = v10;
        } else {
            v11 = *(uint8_t *)(((char *)(v3)) + 28);
            if (v11 != 30) {
                v5 = v11;
            } else {
                v12 = *(uint8_t *)(((char *)(v3)) + 29);
                if (v12 == 30) {
                    return (uint64_t)v1;
                }
                v5 = v12;
            }
        }
    }
    v6 = ((struct s_140ddd730_0 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v5 << 3) + 160)));
    if (v6 != NULL) {
        v7 = a1->f0x10_32;
        if (a3 == 0) {
            return sub_1410bcf30(v6, v7);
        }
        return sub_140ddd730(v6, v7, 1);
    }
    return (uint64_t)v1;
}
