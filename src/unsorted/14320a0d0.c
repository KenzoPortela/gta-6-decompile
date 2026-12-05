#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14320a0d0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007210.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14027f120.h"
#include "unsorted/144e6d7e0.h"

float sub_14320a0d0(struct s_14320a0d0_0 *a1)
{
    uint32_t v1;
    struct s_14320a0d0_32 *v2;
    struct s_14320a0d0_33 *v3;

    if (a1 == NULL) {
        v1 = 0x3e4ccccd;
    } else {
        v2 = (struct s_14320a0d0_32 *)a1->f0xed0_64;
        if (v2 == NULL) {
            v1 = 0x3e4ccccd;
        } else {
            v3 = (struct s_14320a0d0_33 *)v2->f0x50_64;
            if (v3 == NULL) {
                v1 = 0x3e4ccccd;
            } else {
                v1 = v3->f0xc_32;
            }
        }
    }
    return as_f32(v1);
}

void sub_14320a100(struct s_14320a100_0 *a1)
{
    uint64_t v1;
    struct s_14027f120_0 *v2;
    uint32_t local_c;

    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        v2 = (struct s_14027f120_0 *)sub_144e6e9f0(v1);
        local_c = 0;
        if ((uint8_t)sub_14027f120(v2, 0x1f3210c75, &local_c) != 0) {
            return;
        }
    }
    sub_14320a0d0(a1); return;
}
