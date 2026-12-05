#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d7000.h"
#include "unsorted/140001000.h"
#include "unsorted/14011f640.h"
#include "unsorted/140458040.h"
#include "unsorted/144fd22c0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1451d7000(uint8_t a1)
{
    struct s_1451d7000_34 *v1;
    uint8_t v2;

    if ((uint8_t)sub_144fd22c0() != 0 && *(uint8_t *)&g_14801335c == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2 = (v1->f0x10e8_64 != 0) | a1;
    } else {
        v2 = 0;
    }
    return v2;
}
