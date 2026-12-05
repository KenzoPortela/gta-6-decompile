#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141285aa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140107ca0.h"
#include "unsorted/141285b10.h"
#include "unsorted/1455db8cc.h"

void sub_141285aa0(struct s_141285aa0_0 *a1)
{
    uint32_t v1;
    void *v2;

    sub_141285b10(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = a1->f0x8_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v2 = (void *)a1 + 8;
        } else {
            sub_1455db994();
            v2 = (void *)a1 + 8;
        }
    } else {
        v1 = a1->f0x8_32;
        v2 = (void *)a1 + 8;
    }
    *(uint32_u *)v2 = v1 | 0x32;
    return;
}
