#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432eeea0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140216c50.h"
#include "unsorted/14120e120.h"
#include "unsorted/141872810.h"
#include "unsorted/1426e6ff0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1455db8cc.h"

void sub_1432eeea0(struct s_1432eeea0_0 *a1, struct s_14120e120_1 *a2, void *a3)
{
    uint32_t v1;
    uint8_t v2;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[36];

    v1 = a1->f0x10_32;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)local_60))->ctor();
    *(ptr_u *)&local_60[16] = ((char *)((void *)a1)) + 8;
    *(uint32_u *)&local_60[24] = 256;
    *(uint32_u *)&local_60[32] = v1;
    *(ptr_u *)local_60 = (void *)&g_1463e6210;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_68 = a1->f0x4c_32;
        if (v2 == 0) {
            sub_1455db994();
        }
    } else {
        local_68 = a1->f0x4c_32;
    }
    local_64 = a1->f0x48_32;
    sub_14120e120(((struct s_14120e3e0_0 *)(local_60)), a2, &local_64, &local_68, ((uint64_t)(a3)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)local_60))->dtor();
    return;
}
