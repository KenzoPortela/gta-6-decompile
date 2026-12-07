#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14150e050.h"
#include "unsorted/1400044d0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14045f670.h"
#include "unsorted/144f46d60.h"
#include "unsorted/144fc5f20.h"
#include "unsorted/144fc6090.h"

uint128_t sub_14150e050(struct s_14150e050_0 *a1)
{
    uint8_t local_28[24];

    sub_14150e080(a1, local_28);
    return sub_144fc5f20(a1->f0x10_64, local_28);
}

void sub_14150e080(struct s_14150e080_0 *a1, struct s_144fc6090_0 *a2)
{
    struct s_14150e080_32 *v1;
    void *v2;

    v1 = (struct s_14150e080_32 *)sub_144f46f20(a1->f0x0_64, a1->f0x8_16, 0);
    if (v1 == NULL) {
        ((void (*)(FD_ANYARGS))sub_144fc6090)(a2, a1->f0x10_64, 0); return;
    }
    v2 = (void *)v1->f0x12d8_64;
    if (v2 == NULL) {
        v2 = (void *)v1->f0x12d0_64;
    }
    if (*(uint8_t *)(v2 + 16) != 1 || *(uint8_t *)(v2 + 33) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)v1 + 3920);
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144fc6090)(a2, a1->f0x10_64, 0); return;
}
