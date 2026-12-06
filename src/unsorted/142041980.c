#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142041980.h"
#include "unsorted/140001000.h"
#include "unsorted/141422a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

struct class_1464ec1f0 *sub_142041980(void)
{
    struct class_1464ec1f0 *v1;

    v1 = (struct class_1464ec1f0 *)sub_144d9c160(40, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = (void *)&g_1464ec1f0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x18_64 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
