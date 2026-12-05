#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423c1660.h"
#include "unsorted/140001000.h"
#include "unsorted/1401f4640.h"
#include "unsorted/140cab0f0.h"
#include "unsorted/1455db8cc.h"

uint32_t sub_1423c1660(void)
{
    void *v1;
    uint32_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v1 = (void *)&g_14abce29c;
    } else {
        v1 = *(ptr_u *)&g_14abce2a8;
    }
    v2 = *(uint32_u *)v1 % 5;
    *(uint64_u *)(g_1475280e0 + ((uint64_t)v2 << 3)) = *(uint64_u *)&g_14a210da0 - *(uint64_u *)&g_14a210d98;
    return v2;
}
