#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435d2a30.h"
#include "unsorted/140001000.h"
#include "unsorted/140392dd0.h"
#include "unsorted/144f46290.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1435d2a30(void)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v1 = sub_144f46290();
    } else {
        v1 = sub_140392dd0();
    }
    return (uint8_t)v1 ^ 1;
}
