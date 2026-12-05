#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144045e00.h"
#include "unsorted/140591410.h"
#include "unsorted/1406d3250.h"
#include "unsorted/144045ea0.h"
#include "unsorted/1456ac290.h"

int8_t sub_144045e00(struct s_144045e00_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x20_64 == 0) {
        sub_144045e60(a1);
    }
    v1 = *(uint32_u *)a1->f0x8_64;
    v2 = sub_1456ac290(v1);
    if ((uint8_t)v2 != 0) {
        v2 = sub_1406d3bd0(v1, *(uint32_u *)a1->f0x0_64);
        if ((uint8_t)v2 != 0) {
            if (a1->f0x28_32 == 3) {
                return v2;
            }
            a1->f0x28_32 = 1;
            return v2;
        }
    }
    a1->f0x28_32 = 2;
    return v2;
}

void sub_144045e60(struct s_144045e60_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_140591f60(*(uint64_u *)&g_14999abf0, a1->f0x18_32);
    a1->f0x20_64 = v1;
    if (v1 == 0 || a1->f0x28_32 != 3) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1;
    }
    a1->f0x2c_32 = v2;
    sub_144045ea0(a1); return;
}
