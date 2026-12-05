#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451cf0c0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14030c4c0.h"
#include "unsorted/1451cf1f0.h"

void class_146677d50__vf2(struct class_146677d50 *self, struct s_1451cf0c0_1 *a2)
{
    int32_t v1, v4;
    struct s_1451cf0c0_32 *v2;
    void *v3, *v7;
    uint64_t v5, v6;
    float v8;

    v1 = a2->f0x8_32;
    if (v1 > 786456) {
        if (v1 > 851992) {
            if (v1 != 851993) {
                if (v1 == 16777216) {
                    self->f0x28_8 = 1;
                    return;
                }
                if (v1 != 2883605) {
                    return;
                }
            }
        } else if (v1 != 786457) {
            return;
        }
        v2 = (struct s_1451cf0c0_32 *)a2->f0x0_64;
        v3 = (void *)v2->f0x0_64;
        v4 = v2->f0x8_32;
        v5 = sub_1451cf1f0(*(uint64_u *)&g_149e482a0, *(uint64_u *)(*(uint64_u *)(self->f0x8_64 + 56) + 152));
        if (v4 != 0) {
            v6 = 0;
            do {
                v7 = v3 + v6;
                v8 = *(float_u *)(v7 + 16);
                sub_14030c4c0(self, *(uint64_u *)(v7 + 24), *(uint64_u *)v7, *(uint32_u *)(v7 + 8), as_u32(v8) & 0x7fffffff, *(uint32_u *)(v7 + 20), 0.0f > v8, v5);
                v6 = v6 + 32;
            } while ((uint64_t)((int64_t)v4 << 5) != v6);
        }
    } else if (v1 == 65539) {
        self->f0x2c_32 = 0x7f7fffff;
        self->f0x34_32 = 0x7f7fffff;
        self->f0x3c_32 = 0x7f7fffff;
    }
    return;
}
