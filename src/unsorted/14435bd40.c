#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14435bd40.h"
#include "unsorted/140001000.h"
#include "unsorted/1418b7760.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void *sub_14435bd40(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(40, 8);
    if (v1 == NULL) {
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)v1 = 0;
    }
    sub_1418bc0a0(v1 + 8);
    return v1;
}
