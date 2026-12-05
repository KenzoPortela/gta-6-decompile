#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14305e080.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140064010.h"
#include "unsorted/141a3a160.h"

void sub_14305e080(struct s_14305e080_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14305e080_32 *v2;
    void *v5;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                ((struct class_1462f7170 *)((struct class_1462f7170 *)((uint64_t)v5 + v3 * v2->f0x8_32)))->vf48(a1->f0x4_32); return;
            }
        }
    }
    return;
}
