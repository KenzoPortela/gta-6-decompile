#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14256dd50.h"
#include "unsorted/140001000.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

struct s_14256dd50_16 *sub_14256dd50(void)
{
    struct s_14256dd50_16 *v1;

    v1 = (struct s_14256dd50_16 *)sub_144d9c160(32, 4);
    if (v1 != NULL) {
        v1->f0x0_64 = 0xffffffffffffffff;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x1e_16 = 0xffff;
    }
    return v1;
}
