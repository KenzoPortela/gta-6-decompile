#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b31b00.h"
#include "unsorted/140001000.h"
#include "unsorted/141d608b0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_145b31b00(void)
{
    void *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 != NULL) {
        VCALL(v1, 14)(v1);
    }
    sub_141d608b0();
    return 1;
}
