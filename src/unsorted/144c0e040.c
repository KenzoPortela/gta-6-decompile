#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c0e040.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f7490.h"
#include "unsorted/1407ba630.h"
#include "unsorted/1414a1c90.h"
#include "unsorted/14411b1e0.h"

void sub_144c0e040(void *a1)
{
    uint128_t v1;
    struct s_144c0e040_32 *v2;
    uint8_t local_18[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        *(uint64_u *)local_18 = v1;
        *(uint64_u *)&local_18[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_144c0e040_32 *)sub_1407ba630(local_18);
        }
    }
    if ((uint8_t)sub_1414a1c90(v2, 0) == 0) {
        return;
    }
    sub_14411b220(sub_1400f7490(v2->f0x9c_32)); return;
}
