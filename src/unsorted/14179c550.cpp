#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14179c550.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140030e40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14013fb30.h"
#include "unsorted/1402648b0.h"
#include "unsorted/1407f40c0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144fb8210.h"
#include "unsorted/1455db8cc.h"

int8_t class_146615530::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14179c550_32 *v1;
    void *v2;
    uint32_t v3;
    uint32_t local_1c;

    v1 = (struct s_14179c550_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (void *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_14179c5c0(((struct s_14179c5c0_0 *)(((char *)(v2)) + 8144)), &local_1c, ((struct s_140003340_34 *)(sub_144e2c880(v2))));
            v3 = local_1c;
            return (this->f0x14_32 & v3) != 0;
        }
    }
    return 0;
}

void sub_14179c5c0(struct s_14179c5c0_0 *a1, void *a2, struct s_14179c5c0_2 *a3)
{
    uint64_t v1, v3, v5, v7, v8, v9, v14;
    uint32_t v2, v11, v13, v15;
    struct s_14013fb30_0 *v4;
    struct s_1407f4b30_1 *v6;
    struct s_144fb8210_0 *v10;
    uint128_t v12;
    void *v16;
    uint8_t local_2c8[60];
    uint32_t local_28c;
    uint128_t local_288;
    uint8_t local_270[8];
    uint8_t local_268[512];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        *(uint32_u *)a2 = 0;
    }
    v2 = *(uint32_u *)(a1->f0x0_64 + 156);
    v3 = ((uint64_t)(sub_144d9f7c0(v2)));
    v4 = (struct s_14013fb30_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v2))));
    v5 = sub_1402648b0(v4, 0xc303d231);
    v6 = (struct s_1407f4b30_1 *)sub_1407f4380(a1->f0x908_64, (uint32_t)v5);
    v7 = sub_1402648b0(v4, 0x8d0239c3);
    v8 = sub_1407f43a0((uint32_t)v7, v4);
    v9 = sub_1407f43c0(v4);
    *(uint64_u *)local_270 = 16;
    sub_1407f4b30(((struct s_140001550_33 *)(local_270)), v6, (uint32_t)v8, (uint8_t)v9);
    v10 = (struct s_144fb8210_0 *)sub_144ecfea0(((void *)(v3)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        local_28c = 0;
    }
    v11 = *(uint32_u *)&local_270[4];
    if (v11 == 0) {
        return;
    }
    v12 = *(uint128_t *)a3;
    v13 = a3->f0x10_32;
    v14 = 0;
    do {
        local_288 = v12;
        if ((uint8_t)sub_1407f4850(((struct s_1407f4850_0 *)(local_268 + v14)), &local_288, v13, v10, ((uint64_t)(&local_28c)), 0) != 0) {
            v15 = *(uint32_u *)(local_2c8 + v14 + 108);
            v16 = ((char *)(a2)) + ((uint64_t)(v15 >> 5) << 2);
            *(uint32_u *)v16 = *(uint32_u *)v16 | ((uint32_t)1 << ((uint8_t)v15 & 0x1f));
        }
        v14 = v14 + 32;
    } while ((uint64_t)v11 << 5 != v14);
    return;
}
