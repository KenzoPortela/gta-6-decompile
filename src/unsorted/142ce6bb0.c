#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce6bb0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140c475e0.h"
#include "unsorted/144d9a260.h"

void class_14635a450__vf19(uint64_t a1, struct s_142ce6bb0_1 *a2)
{
    struct s_142ce6bb0_32 *v1;
    struct s_140c47c80_0 *v2;

    v1 = (struct s_142ce6bb0_32 *)a2->f0x108_64;
    v1->f0x11c8_32 = 0xbf800000;
    v1->f0x11c0_64 = 0x1ffff;
    v2 = (struct s_140c47c80_0 *)v1->f0x11b8_64;
    if (v2 != NULL) {
        sub_140c47c70(v2);
        sub_144d9c130(v2, 32);
        v1->f0x11b8_64 = 0;
    }
    return;
}
