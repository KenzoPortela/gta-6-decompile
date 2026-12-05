#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14363f200.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14014bac0.h"
#include "unsorted/140315750.h"
#include "unsorted/140315760.h"
#include "unsorted/140315990.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1406d3250.h"
#include "unsorted/14363f1d0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"

void class_14647e690::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14363f200_32 *v1;
    struct s_14363f200_33 *v2;
    struct s_14363f200_34 *v3;
    uint32_t v4, v5, v6;

    v1 = (struct s_14363f200_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14363f200_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14363f200_34 *)v2->f0x6e68_64;
    if (v3 == NULL) {
        return;
    }
    v4 = this->f0x10_32;
    if (v4 == 1) {
        v5 = this->f0x14_32;
        if (this->f0x18_8 == 0) {
            if ((uint8_t)sub_140315760(v3->f0x44_32, ((void *)(v3->f0x48_64)), v5) != 0) {
                return;
            }
        }
        sub_140315990(v3, v5, ((void *)(this->f0x20_64))); return;
    }
    if (v4 == 0) {
        v6 = this->f0x14_32;
        if (this->f0x18_8 == 0) {
            if ((uint8_t)sub_1406d3bd0(v3->f0x24_32, v6) != 0) {
                return;
            }
        }
        sub_140315750(v3, v6, ((void *)(this->f0x20_64))); return;
    }
    return;
}
