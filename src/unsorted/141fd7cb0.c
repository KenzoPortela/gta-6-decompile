#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd7cb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140151a80.h"
#include "unsorted/140c52380.h"
#include "unsorted/144e525d0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_141fd7cb0(struct s_141fd7cb0_0 *a1)
{
    struct s_141fd7cb0_35 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4;
    struct s_141fd7cb0_38 *v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072);
    if (v1 == NULL) {
        v2 = 0;
    } else if (v1->f0x80_64 != *(uint64_u *)(*(uint64_u *)&g_1499aad30 + 0x3960)) {
        v2 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
        *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
        v2 = 1;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_141fd7cb0_38 *)sub_144e59150(v4);
    if ((v5->f0x10_8 & 4) == 0) {
        v5 = (struct s_141fd7cb0_38 *)sub_144e525d0(v4);
        if (v5 != NULL) {
            v5 = (struct s_141fd7cb0_38 *)sub_140c528b0(v5);
        }
    }
    if (v2 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint16_u *)((void *)v5 + 5028) = *(uint16_u *)((void *)v5 + 5028) - 1;
    }
    return (uint64_t)v5;
}
