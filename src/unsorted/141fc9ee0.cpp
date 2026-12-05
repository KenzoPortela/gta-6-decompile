#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc9ee0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140093420.h"
#include "unsorted/140129050.h"
#include "unsorted/140962eb0.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144fc99c0.h"

struct class_14633bda0 *class_14633bda0::vf0(uint64_t a2)
{
    struct s_141fc9ee0_32 *v1;
    struct s_141fc9ee0_34 *v2;
    uint32_t v3, v4, v7, v8;
    struct s_141fc9ee0_33 *v5;
    struct s_141fc9ee0_35 *v6;

    v1 = (struct s_141fc9ee0_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = (struct s_141fc9ee0_34 *)v1->f0x18_64;
        v3 = v1->f0x10_32;
        v1->f0x10_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
            a2 = (uint32_t)a2;
        }
        if (v2 != NULL) {
            v4 = v2->f0x10_32;
            v2->f0x10_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
                a2 = (uint32_t)a2;
            }
        }
    }
    v5 = (struct s_141fc9ee0_33 *)this->f0x18_64;
    if (v5 != NULL) {
        v6 = (struct s_141fc9ee0_35 *)v5->f0x18_64;
        v7 = v5->f0x10_32;
        v5->f0x10_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v5, 0)(v5, 1);
            a2 = (uint32_t)a2;
        }
        if (v6 != NULL) {
            v8 = v6->f0x10_32;
            v6->f0x10_32 = v8 - 1;
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
                a2 = (uint32_t)a2;
            }
        }
    }
    if ((uint32_t)a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_147c17ed0)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_147c17ed0)), this);
        }
    }
    return this;
}
