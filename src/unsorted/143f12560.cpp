#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143f12560.h"
#include "unsorted/1401516f0.h"
#include "unsorted/142dbcb20.h"
#include "unsorted/142dbce20.h"

void sub_143f12560(struct s_143f12560_0 *a1, struct s_143f12560_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    ((struct class_146378400 *)((struct class_146378400 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}
