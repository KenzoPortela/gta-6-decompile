#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a19100.h"
#include "unsorted/140dfeae0.h"

void sub_144a19100(struct s_144a19100_0 *a1, struct class_146714220 *a2)
{
    uint32_t v1, v7;
    float v2, v3, v4, v5;
    uint8_t v6;

    v1 = a2->f0x40_32;
    if (v1 != a1->f0x3f8_32) {
        a1->f0x3f8_32 = v1;
    } else {
        v2 = a2->f0x5c_f32;
        v3 = a1->f0x414_f32;
        if (v2 == v3) {
            v4 = a2->f0x9c_f32;
            v5 = a1->f0x454_f32;
            if (v4 == v5) {
                return;
            }
        }
    }
    a1->f0x414_32 = a2->f0x5c_32;
    a1->f0x434_32 = a2->f0x7c_32;
    a1->f0x454_32 = a2->f0x9c_32;
    v6 = a2->f0xb8_8;
    if (v6 != a1->f0x470_8) {
        a1->f0x470_8 = v6;
    }
    v7 = a2->f0xd0_32;
    if (v7 != a1->f0x488_32) {
        a1->f0x488_32 = v7;
    }
    a1->f0x2c0_8 = 1;
    return;
}
