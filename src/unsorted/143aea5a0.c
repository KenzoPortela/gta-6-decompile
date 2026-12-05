#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143aea5a0.h"
#include "unsorted/140007210.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14049de50.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/144ecb080.h"

void sub_143aea5a0(struct s_143aea5a0_0 *a1)
{
    void *v1;
    struct s_143aea5a0_32 *v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_143aea5a0_32 *)sub_144ecb080(v1);
    if (v2 == NULL) {
        return;
    }
    sub_1427afe90(*(uint64_u *)&g_14ab56d70, v2->f0x84_32, v1, a1); return;
}
