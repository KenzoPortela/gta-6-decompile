#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144353640.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

struct s_144353640_16 *sub_144353640(void)
{
    struct s_144353640_16 *v1;

    v1 = (struct s_144353640_16 *)sub_144d9c160(34, 2);
    if (v1 == NULL) {
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x21_8 = 0;
    }
    return v1;
}
