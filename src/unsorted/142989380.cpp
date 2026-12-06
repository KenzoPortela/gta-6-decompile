#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142989380.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401272f0.h"
#include "unsorted/140317110.h"
#include "unsorted/14068adf0.h"
#include "unsorted/141417630.h"

struct class_146307620 *class_146307620::ctor_3(struct s_140014c20_0 *a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_142989380_32 *v2;
    struct s_1414176e0_0 *v5;

    this->vt = (void *)&g_146307620;
    this->f0x8_32 = 0x1ffff;
    v1 = a2->f0x8_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_149eddc80;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = NULL;
            } else {
                v5 = (struct s_1414176e0_0 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
            }
        }
    } else {
        v5 = NULL;
    }
    sub_141417630(this, v5);
    return this;
}
