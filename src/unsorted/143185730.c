#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143185730.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400546e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1404b0ab0.h"
#include "unsorted/14235f710.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144eebc90.h"

int8_t class_1463d1380__vf15(uint64_t a1, struct s_143185730_1 *a2)
{
    struct s_143185730_32 *v1;
    struct s_1423621a0_1 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14a02d000;
    if ((uint8_t)sub_144eec1e0(v1->f0x0_32) != 0) {
        v2 = (struct s_1423621a0_1 *)sub_144dd0bd0(a2->f0x28_32);
        if (v2 != NULL) {
            v3 = sub_1423621a0(v1, v2);
            return (uint8_t)v3 ^ 1;
        }
    }
    return 0;
}
