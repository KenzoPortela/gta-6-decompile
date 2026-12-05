#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145edef20.h"
#include "unsorted/140001000.h"
#include "unsorted/1455db8cc.h"

void sub_145edef20(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)a1;
    } else {
        v1 = 0;
    }
    *(uint32_u *)a1 = v1 | ((uint32_t)1 << ((uint32_t)a2 & 0x1f)) | ((uint32_t)1 << ((uint32_t)a3 & 0x1f)) | ((uint32_t)1 << ((uint32_t)a4 & 0x1f)) | 0x20;
    return;
}
