#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14502e9c0.h"
#include "unsorted/1407ba920.h"
#include "unsorted/144de5260.h"
#include "unsorted/144fbedc0.h"
#include "unsorted/144fbf4a0.h"

void class_1466d1f30::vf11(struct s_144fbedc0_1 *a2, struct s_144fbee60_2 *a3)
{
    sub_14502e9d0(this, a2, a3); return;
}

void sub_14502e9d0(struct class_1466d1f30 *a1, struct s_14502e9d0_1 *a2, struct s_144fbee60_2 *a3)
{
    struct s_14502e9d0_32 *v1;
    struct s_14502e9d0_33 *v2;
    uint8_t local_a8[128];

    v1 = (struct s_14502e9d0_32 *)a2->f0x8_64;
    v2 = (struct s_14502e9d0_33 *)v1->f0x90_64;
    if ((uint8_t)sub_144de57e0(((void *)(v2->f0x370_64)), v2->f0x378_16, 4) == 0) {
        sub_144fbf4a0(a1, ((struct s_144fbf4a0_1 *)(a2->f0x0_64)), v1, ((struct s_144fbf4a0_3 *)(local_a8)));
        sub_144fbee60(a1, a2, a3, ((struct s_1401ad260_0 *)(local_a8)));
    }
    return;
}
