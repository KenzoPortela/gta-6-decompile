#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142eb3690.h"
#include "unsorted/140001000.h"
#include "unsorted/1426455f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

struct s_142eb36d0_0 *sub_142eb3690(void)
{
    struct s_142eb36d0_0 *v1;

    v1 = (struct s_142eb36d0_0 *)sub_144d9c160(72, 4);
    if (v1 != NULL) {
        sub_142eb36d0(v1);
    }
    return v1;
}

void sub_142eb36c0(uint64_t a1, struct s_142eb36d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142eb36d0(a2); return;
}

struct s_142eb36d0_0 *sub_142eb36d0(struct s_142eb36d0_0 *a1)
{
    uint64_t v1, v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x20_32 = 0;
        *(v256_u *)a1 = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(v256_u *)((void *)a1 + 36) = v256(0, 0, 0, 0);
        a1->f0x44_32 = 0;
    }
    return a1;
}
