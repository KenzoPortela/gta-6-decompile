#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d3ece0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14047ccb0.h"
#include "unsorted/140d11850.h"
#include "unsorted/141d3ed50.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144f9fd70.h"

int32_t sub_141d3ece0(struct s_141d3ece0_0 *a1, struct s_141d3ece0_1 *a2)
{
    struct s_141d3ece0_32 *v1;
    struct s_141d3ece0_33 *v2;
    uint32_t v3;

    if (a1->f0x1c_8 != 1) {
        return sub_14047ccb0(a1);
    }
    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_141d3ece0_32 *)sub_144eaa5a0(a2->f0x9c_32);
    if (v1 != NULL) {
        return v1->f0x10_32;
    }
    v2 = (struct s_141d3ece0_33 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a2, 0);
    if (v2 != NULL) {
        v3 = v2->f0x3c_32;
        if ((uint8_t)sub_141d3ed50(v3) == 0) {
            return 0;
        }
        return v3;
    }
    return 0;
}
