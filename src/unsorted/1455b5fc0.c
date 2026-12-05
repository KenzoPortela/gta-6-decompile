#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b5fc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/1401f4640.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1455b5fc0(struct s_1455b5fc0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = a1->f0x1d8_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v2 = (void *)&g_14abce29c;
    } else {
        v2 = *(ptr_u *)&g_14abce2a8;
    }
    if (v1 == *(uint32_u *)v2) {
        v3 = a1->f0x1d0_64;
        *(uint64_u *)a2 = v3;
        v4 = a1->f0x1e0_8;
        *(uint8_t *)a3 = v4;
        v2 = (void *)((v3 & 0xffffffffffffff00) | v4);
    }
    return (uint64_t)v2;
}
