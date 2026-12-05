#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0e990.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007210.h"
#include "unsorted/140007de0.h"
#include "unsorted/14147a270.h"
#include "unsorted/144de6230.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/14546c4e0.h"
#include "unsorted/145a76c00.h"

float sub_145d0e990(uint64_t a1, uint64_t a2)
{
    struct s_145d0e990_32 *v1;
    struct s_145d0e990_33 *v2;
    struct s_145d0e990_35 *v3;
    struct s_145d0e990_34 *v4;
    uint32_t v5;

    v1 = (struct s_145d0e990_32 *)sub_144de6230(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return 5.0f;
    }
    v2 = (struct s_145d0e990_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = (struct s_145d0e990_35 *)sub_145a76cf0();
    } else {
        v4 = (struct s_145d0e990_34 *)sub_14546c4e0(v2->f0x8_64);
        if (v4 == NULL) {
            v3 = (struct s_145d0e990_35 *)sub_145a76cf0();
        } else {
            v3 = (struct s_145d0e990_35 *)sub_145a76d30(v4->f0x60_32);
            if (v3 == NULL) {
                v3 = (struct s_145d0e990_35 *)sub_145a76cf0();
            }
        }
    }
    if ((~a2 & 0x1000000010) == 0) {
        v5 = as_u32(*(float_u *)&g_149e41324 + 20.0f);
    } else if (v3 == NULL) {
        v5 = 0x40a00000;
    } else {
        v5 = v3->f0x10_32;
    }
    return as_f32(v5);
}
