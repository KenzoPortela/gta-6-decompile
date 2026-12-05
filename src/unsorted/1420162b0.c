#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420162b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140229980.h"
#include "unsorted/14336d5f0.h"
#include "unsorted/1455db8cc.h"

void sub_1420162b0(void)
{
    uint64_t v1;

    v1 = sub_140231010();
    if (*(uint8_t *)(v1 + 16) != 1) {
        return;
    }
    if (*(uint32_u *)(sub_14336d5f0(*(uint8_t *)(v1 + 28)) + 120) == 3) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994(); return;
            }
        }
    }
    return;
}
