#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d3bbf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400525e0.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144deb740.h"
#include "unsorted/1453d3ca0.h"
#include "unsorted/1455db8cc.h"

void sub_145d3bbf0(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_1453d3ca0_0 *v1;
    uint8_t local_29;
    uint64_t local_28;
    uint64_t local_20;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)a2 = 0;
    }
    sub_144debac0(&local_20, sub_144d9e2f0(a1, 0xd192eebd));
    v1 = (struct s_1453d3ca0_0 *)local_20;
    local_29 = 0;
    if ((uint8_t)sub_1453d3ca0(v1, &local_29) != 0) {
        *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xfffffffe) | local_29;
    }
    sub_144debac0(&local_28, sub_144d9e2f0(a1, 0xb0e6244f));
    if ((uint8_t)sub_1453d3ca0(local_28, &local_29) != 0) {
        *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xfffffffd) | (-local_29 & 2);
    }
    return;
}
