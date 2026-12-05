#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431305f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140607770.h"
#include "unsorted/140661a20.h"
#include "unsorted/1431303c0.h"
#include "unsorted/144fbbe40.h"

void class_1463ce2f0::vf13()
{
    struct s_1431305f0_32 *v1;
    uint32_t v2, v5, v6, v9;
    uint64_t v3;
    struct s_1431305f0_33 *v4;
    void *v7, *v8;

    if (this->f0x28_64 != 0) {
        return;
    }
    v1 = (struct s_1431305f0_32 *)this->f0x18_64;
    v2 = v1->f0x110_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22 || (v6 = v4->f0x30_32, (v5 & v6) != v6)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 != NULL) {
        v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
        v9 = *(uint32_u *)(((char *)(v8)) + 180);
        if ((uint8_t)sub_144fbbe40(v9, *(uint32_u *)(((char *)(v8)) + 204)) != 0 && v1->f0x108_32 == 3) {
            this->f0x28_64 = sub_140667370(((struct s_140667370_0 *)(*(uint64_u *)&g_149fd6650)), ((struct class_1462e6510 *)(v8)));
        }
    }
    return;
}
