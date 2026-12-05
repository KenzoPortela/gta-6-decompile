#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142356000.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c60.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14031f740.h"
#include "unsorted/142350850.h"
#include "unsorted/142355b40.h"
#include "unsorted/144d9a260.h"

struct class_1461bc490 *class_1461bc490::deleting_dtor(uint32_t a2)
{
    struct class_1461bc490 *self = this;
    struct s_142356000_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_142356000_33 *v5;
    struct s_142356000_34 *v6;
    struct s_142356000_35 *v7, *v8;
    struct s_142356000_36 *v9, *v10;
    struct s_142356000_37 *v11;

    self->vt = ((struct class_1461bc490_vtbl *)((void *)&g_1461bc490));
    v1 = (struct s_142356000_32 *)self->f0xb8_64;
    if (v1 != NULL) {
        v2 = (struct s_142356000_32 *)self->f0xb8_64;
        v3 = v1 == v2;
        self->f0xb8_64 = v3 ? 0 : (uint64_t)v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 152;
            v5 = (struct s_142356000_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_142356000_33 *)(v5->f0x0_64))) {
                v6 = (struct s_142356000_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_142356000_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0xa8_64 = 0;
                v8 = (struct s_142356000_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_142356000_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0xb0_64 = 0;
                    v10 = (struct s_142356000_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_142356000_37 *)self->f0xa8_64;
                    *(ptr_u *)(self->f0xb0_64 + 16) = v11;
                    v11->f0x18_64 = self->f0xb0_64;
                    *(uint128_u *)&self->f0xa8_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    ((struct class_1461b2890 *)((struct class_1461b2890 *)((uint64_t)self + 24)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(self)));
    }
    return self;
}
