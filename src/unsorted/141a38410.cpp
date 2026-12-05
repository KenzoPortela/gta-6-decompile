#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a38410.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140643e70.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140aec460.h"
#include "unsorted/140c18c80.h"
#include "unsorted/141a383f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455db8cc.h"

int32_t class_146397170::vf1()
{
    struct class_146397170 *self = this;
    void *v1, *v3, *v6, *v8, *v10;
    uint32_t v2, v7;
    struct s_141a38410_33 *v4;
    uint64_t v5;
    uint8_t v9;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = (void *)self->f0x18_64;
    v2 = self->f0x14_32;
    if (v2 != 0) {
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        local_50 = (uint64_t)self;
        v4 = ((struct s_140aec460_34 *)(*(ptr_u *)v3));
        v5 = 0;
        do {
            v6 = ((char *)(v1)) + v5;
            if (*(uint32_u *)v6 == 0) goto continue_b7;
            sub_140644b10(((struct s_140005030_32 *)(local_48)), 2);
            v7 = *(uint32_u *)v6;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v4->f0x1458_32 << 3)) + 136);
            sub_140004b40(((struct s_140004b40_0 *)(v8)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                local_58 = v4->f0x1470_64;
                if (v9 == 0) {
                    sub_1455db994();
                }
                v10 = (void *)local_58;
            } else {
                v10 = (void *)v4->f0x1470_64;
            }
            sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v10)) + 5512)), v7, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v4->f0x1458_32 << 3)) + 129) & 1);
            sub_144d9dab0(((struct s_140004b40_0 *)(v8)));
            sub_140644920(((struct s_140005030_32 *)(local_48)));
        continue_b7:
            v5 = v5 + 4;
        } while ((uint64_t)v2 << 2 != v5);
        self = (struct class_146397170 *)local_50;
        v1 = (void *)self->f0x18_64;
    }
    self->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    self->f0x18_64 = 0;
    self->f0x10_32 = 0;
    self->f0x8_32 = 0;
    return 0;
}
