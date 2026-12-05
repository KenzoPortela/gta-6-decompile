#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd5fe0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1407d3f40.h"
#include "unsorted/141498e30.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f982f0.h"
#include "unsorted/145451d80.h"

int8_t sub_141fd5fe0(struct s_141fd5fe0_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    struct s_141fd5fe0_32 *v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint32_u *)&g_147c31f64;
    v2 = a1->f0x9c_32;
    if (v1 != 0) {
        v3 = sub_144edb7b0(v2);
        if (v3 == 0) {
            v4 = 0;
        } else {
            v5 = (struct s_141fd5fe0_32 *)sub_145451d80(v3);
            if (v5 != NULL) {
                if ((v5->f0x3d_8 & 1) == 0) {
                    v4 = 0;
                } else {
                    v4 = (*(uint32_u *)&g_14a94afc8 + *(uint32_u *)&g_14a94b2bc) >> 1;
                }
            } else {
                v4 = 0;
            }
        }
        if ((uint8_t)sub_144f982f0(v1 - v4) != 0) {
            return 0;
        }
    }
    v6 = sub_1407d4520(v2);
    if ((uint8_t)v6 == 0) {
        return *(uint64_u *)&g_149e25f50 == 0;
    }
    return 0;
}
