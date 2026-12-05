#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455797e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/140129960.h"
#include "unsorted/144e35310.h"
#include "unsorted/1455db8cc.h"

void sub_1455797e0(void *a1, uint32_t a2)
{
    void *v1;
    struct s_144e35320_1 *v2, *v5;
    uint8_t v3, v4;

    v1 = a1 + ((uint64_t)a2 << 4);
    v2 = v1 + 136;
    if (*(uint64_u *)v2 == 0) {
        v3 = 1;
    } else {
        v3 = *(uint32_u *)(v1 + 144) == 0;
    }
    if (v3 != 0) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)(v1 + 148) != -1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = v1 + 72;
    if (v4 == 0) {
        v2 = v5;
    }
    sub_144e35310(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v5, v2); return;
}
