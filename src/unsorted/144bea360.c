#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bea360.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1401ff510.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14526e340.h"

int32_t sub_144bea360(struct s_144bea360_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    struct s_144bea360_32 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_144bea360_32 *)sub_14526e340(local_20);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = sub_144e6ea40(v4->f0x9c_32);
            if (v5 == 0) {
                v3 = 0;
            } else {
                v3 = f32_to_i64_trunc(as_f32((uint32_t)sub_1401ff510(sub_144e6e9f0(v5), (uint64_t)a2 | 0x200000000)) * 1000.0f);
            }
        }
    }
    return v3;
}
