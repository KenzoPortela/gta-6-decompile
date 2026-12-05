#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d82be0.h"
#include "unsorted/140001000.h"
#include "unsorted/140312660.h"
#include "unsorted/1455db8cc.h"

int8_t sub_143d82be0(void)
{
    void *v1;
    uint64_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 2855;
    *(uint8_t *)v2 = 1;
    sub_140312660();
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = 0;
    return 1;
}
