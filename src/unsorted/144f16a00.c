#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f16a00.h"
#include "unsorted/140001000.h"
#include "unsorted/142212f60.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_144f16a00(void *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_144f16a00_34 *v4;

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
            v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v5 = (uint64_t)v4 + v3 + 1120;
            *(uint8_t *)v5 = *(uint8_t *)v5 + 1;
            return (uint64_t)v4;
        }
        v3 = v3 + 1;
        v2 = v2 + 8;
    } while (v1 != v3);
    return v1;
}
