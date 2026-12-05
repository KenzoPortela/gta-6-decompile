#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f16c20.h"
#include "unsorted/140001000.h"
#include "unsorted/142212f60.h"
#include "unsorted/1455db8cc.h"

int32_t sub_144f16c20(void *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_144f16c20_34 *v5;
    uint8_t v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1128);
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1056);
    v3 = 0;
    do {
        if (*(uint64_u *)v2 == (uint64_t)a1) {
            v4 = v1 - 1;
            v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)v2 = *(uint64_u *)((void *)v5 + (v4 << 3) + 1056);
            v6 = *(uint8_t *)((void *)v5 + v4 + 1120);
            *(uint8_t *)((void *)v5 + v3 + 1120) = v6;
            v5->f0x468_32 = v5->f0x468_32 - 1;
            return (uint32_t)v6;
        }
        v3 = v3 + 1;
        v2 = v2 + 8;
    } while (v1 != v3);
    return v1;
}
