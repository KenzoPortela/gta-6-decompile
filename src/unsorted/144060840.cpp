#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144060840.h"
#include "unsorted/140001000.h"
#include "unsorted/140137810.h"
#include "unsorted/14080e5f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ed3840.h"
#include "unsorted/1455db8cc.h"

void class_14659e690::dtor()
{
    struct s_144ed3840_0 *v1;
    struct s_144060840_33 *v2;

    this->vt = ((struct class_14659e690_vtbl *)((void *)&g_14659e690));
    v1 = ((struct s_14080e5f0_0 *)(*(ptr_u *)(this->f0x8_64 + 8)));
    if (v1 != NULL) {
        sub_144ed3840(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (struct s_144060840_33 *)this->f0x8_64;
    if (v2 != NULL) {
        if (((uint32_t)v2->f0x1e_16 & 1) == 0) {
            sub_144d9c130(((uint64_t)(v2))); return;
        }
    }
    return;
}
