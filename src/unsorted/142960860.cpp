#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142960860.h"
#include "unsorted/141522490.h"
#include "unsorted/141fb6e80.h"
#include "unsorted/14237fc30.h"
#include "unsorted/142960570.h"
#include "unsorted/144d9a260.h"

struct class_146306320 *class_146306320::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;

    this->vt = ((struct class_146306320_vtbl *)((void *)&g_146306320));
    v1 = this->f0x22_16;
    if (v1 != 0) {
        v2 = this->f0x18_64;
        v3 = 0;
        do {
            sub_14237fc30(((struct s_140095400_0 *)(v2 + v3)));
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_146305770 *)((struct class_146305770 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
