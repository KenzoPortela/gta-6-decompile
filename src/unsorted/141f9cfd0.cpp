#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f9cfd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140084350.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1403d1f30.h"
#include "unsorted/140d11850.h"
#include "unsorted/141759740.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e72170.h"
#include "unsorted/144fc0620.h"
#include "unsorted/145245780.h"
#include "unsorted/145245810.h"

int32_t class_146263e20::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v5;
    uint32_t v2;
    struct s_141f9cfd0_33 *v3;
    struct s_141f9cfd0_32 *v4;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    if (((uint64_t)(sub_145245780(((struct class_14626b050 *)(this))))) == (uint64_t)a2) {
        v1 = 197;
    } else {
        v2 = a2->f0x9c_32;
        if ((uint8_t)sub_144e72530(v2) != 0) {
            v3 = (struct s_141f9cfd0_33 *)sub_144fc0920(v2);
            if (v3 != NULL) {
                if ((uint8_t)sub_140d15470(v3->f0x14_32, ((void *)(v3->f0x18_64))) != 0) {
                    return 522;
                }
            }
        }
        v4 = (struct s_141f9cfd0_32 *)sub_144dd7540(v2);
        if (v4 != NULL) {
            v5 = v4->f0x898_64;
            if (v5 != 0) {
                if (v5 == ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))))) {
                    return 174;
                }
            }
        }
        v1 = 1;
    }
    return v1;
}
