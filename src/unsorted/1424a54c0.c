#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424a54c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1403d42b0.h"
#include "unsorted/141ba6220.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

struct s_141ba6220_0 *sub_1424a54c0(void)
{
    struct s_141ba6220_0 *v1;
    uint64_t v2, v3;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_141ba6220_0 *)sub_144d9c160(120, 8);
    if (v1 == NULL) {
        return v1;
    }
    local_14 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        local_14 = 0;
    }
    local_18 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        local_18 = 0;
    }
    sub_141ba6220(v1, &local_18, &local_14);
    return v1;
}
