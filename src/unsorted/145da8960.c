#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145da8960.h"
#include "unsorted/140001000.h"
#include "unsorted/143b9cf00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

struct class_146534330 *sub_145da8960(void)
{
    struct class_146534330 *v1;

    v1 = (struct class_146534330 *)sub_144d9c160(24, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = (void *)&g_146534330;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
