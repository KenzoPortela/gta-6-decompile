#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438b85f0.h"
#include "unsorted/14050cb50.h"
#include "unsorted/1419a5950.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1457f4270.h"

void sub_1438b85f0(struct class_146519440 *a1)
{
    float v1, v2;

    sub_144ecf9d0(a1);
    v1 = as_f32((uint32_t)sub_1419a7010(a1->f0xd8_32, a1->f0x238_32));
    if (!(*(float_u *)(a1->f0x168_64 + 12) > v1)) {
        v2 = a1->f0x2bc_f32;
        if (v2 > 0.0f && v1 > v2) {
            sub_1457f4470(a1, 1);
        }
    }
    sub_144ecf9b0(); return;
}
