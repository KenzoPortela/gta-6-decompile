#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f8dbf0.h"
#include "unsorted/140001000.h"
#include "unsorted/1450cc300.h"
#include "unsorted/1451a5ad0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_141f8dbf0(void)
{
    void *v1;
    uint64_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1450ce8f0(*(uint64_u *)v2);
    sub_1451a5ad0();
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cc300(*(uint64_u *)v2);
    return 1;
}
