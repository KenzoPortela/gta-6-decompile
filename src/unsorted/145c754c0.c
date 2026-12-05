#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c754c0.h"
#include "unsorted/140001000.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/1455db8cc.h"

void sub_145c754c0(struct s_141ebcd30_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4996;
    *(uint8_t *)v2 = 1;
    sub_141ebcd30(a1);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = 0;
    return;
}
