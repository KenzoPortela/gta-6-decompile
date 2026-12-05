#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14322acb0.h"
#include "unsorted/140737800.h"
#include "unsorted/1418edfa0.h"
#include "unsorted/14420f200.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145073c10.h"

void sub_14322acb0(struct s_14322acb0_0 *a1, struct s_14322acb0_1 *a2)
{
    uint64_t v1;
    struct s_14420f200_0 *v2;

    v1 = a1->f0x298_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x298_64 = 0;
    a1->f0x2a0_32 = 0;
    class_1465adee0__vf5((struct class_1465adee0 *)a1, a2->f0x4_32, a2->f0x15_8);
    if (a2->f0x14_8 == 1) {
        v2 = (struct s_14420f200_0 *)sub_145073c10();
        sub_14420f200(v2, (void *)a1 + 384, a2->f0x0_32, a2->f0x8_32, a2->f0x16_8, a2->f0x17_8);
    }
    return;
}
