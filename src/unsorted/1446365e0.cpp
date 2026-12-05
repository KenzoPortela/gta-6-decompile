#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446365e0.h"
#include "unsorted/140438fa0.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/143b7e0b0.h"
#include "unsorted/144edc710.h"
#include "unsorted/145311de0.h"
#include "unsorted/145311e60.h"
#include "unsorted/1453c60b0.h"

void class_14665a4f0::vf59(uint64_t a2, struct s_143b7e8e0_2 *a3)
{
    void *v1;
    struct s_1446365e0_32 *v2;

    a3->f0x98_32 = 2;
    v1 = (void *)sub_145311de0(((struct s_1401774e0_36 *)(this)));
    if ((uint8_t)sub_145311e60(v1) != 0) {
        v2 = (struct s_1446365e0_32 *)sub_144edcb00(v1);
        *(uint128_t *)(((char *)((void *)a3)) + 64) = *(uint128_t *)v2;
        a3->f0x4d_64 = v2->f0xd_64;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 88)), ((struct s_1400028d0_0 *)(((char *)((void *)v2)) + 24)));
        a3->f0x70_64 = v2->f0x30_64;
    }
    if (a3->f0x90_32 == 0) {
        a3->f0x90_32 = 2;
    }
    return;
}
