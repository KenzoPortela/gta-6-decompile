#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14194d100.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/141323920.h"
#include "unsorted/14194d230.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1455db8cc.h"

int32_t class_146621fd0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rdi;
    struct s_14194d100_33 *v1;
    uint64_t v2, v4, v5;
    struct s_14194d100_34 *v3;
    struct s_14194d100_36 *v6;
    uint8_t local_6c[28];
    uint8_t local_50[22];

    v1 = (struct s_14194d100_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_1450ab0d0(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    *(uint32_u *)local_50 = 0;
    *(uint8_t *)&local_50[4] = 1;
    *(uint128_u *)&local_50[5] = 0;
    *(uint8_t *)&local_50[21] = 1;
    *(uint8_t *)&local_50[10] = 1;
    *(uint16_u *)&local_50[12] = 257;
    v3 = (struct s_14194d100_34 *)sub_14194d230(((struct s_14194d230_0 *)(v2 + 400)), local_50);
    v4 = v3->f0x0_64;
    v5 = v3->f0x8_64;
    if (((v4 != 0) & (v5 != 0)) != 0) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    *(uint32_u *)local_6c = 0;
    *(uint128_u *)&local_6c[5] = 0;
    *(uint8_t *)&local_6c[21] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_6c[24] = 1;
    *(uint16_u *)&local_6c[12] = 257;
    *(uint8_t *)&local_6c[10] = 1;
    *(uint8_t *)&local_6c[8] = 1;
    *(uint8_t *)&local_6c[4] = 0;
    v6 = (struct s_14194d100_36 *)sub_141323920(v1, ((struct s_14014ede0_33 *)(local_6c)));
    if (v6 != NULL) {
        v4 = v6->f0x20_64;
        v5 = v6->f0x28_64;
    }
    return (rdi & 0xffffffffffffff00) | ((v5 != 0) & (v4 != 0));
}
