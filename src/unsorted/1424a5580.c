#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424a5580.h"
#include "unsorted/140001000.h"
#include "unsorted/1403d42b0.h"
#include "unsorted/141ba6220.h"
#include "unsorted/1455db8cc.h"

void sub_1424a5580(uint64_t a1, struct s_141ba6220_0 *a2)
{
    uint64_t v1, v2;
    uint32_t local_18;
    uint32_t local_14;

    if (a2 == NULL) {
        return;
    }
    local_14 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        local_14 = 0;
    }
    local_18 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        local_18 = 0;
    }
    sub_141ba6220(a2, &local_18, &local_14);
    return;
}
