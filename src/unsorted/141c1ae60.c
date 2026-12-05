#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c1ae60.h"
#include "unsorted/140001000.h"
#include "unsorted/140038160.h"
#include "unsorted/144db8d90.h"
#include "unsorted/1455db8cc.h"

void sub_141c1ae60(void *a1)
{
    uint64_t v1;
    void *v2;
    struct s_144db8d90_0 *v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = *(ptr_u *)v2;
    if ((uint8_t)sub_144db8d90(v3, a1) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(ptr_u *)*(uint64_u *)v1;
        }
        sub_140038160(v3, a1); return;
    }
    *(uint64_u *)a1 = 0;
    return;
}
