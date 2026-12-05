#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a88c70.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1413124e0.h"
#include "unsorted/141a0f2e0.h"
#include "unsorted/141a88d20.h"
#include "unsorted/141a88f90.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f031d0.h"
#include "unsorted/144f3e760.h"

int32_t sub_141a88c70(struct s_141a88c70_0 *a1)
{
    struct s_141a88c70_32 *v1;
    void *v2;
    uint32_t v3;
    struct s_141a88f90_1 *v4;
    uint32_t local_1c;

    v1 = (struct s_141a88c70_32 *)sub_144f031d0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x70_64;
        if (sub_144f3ea60(v2, 348, 0) != 0) {
            return 0;
        }
        if (sub_144f3ea60(v2, 13, 0) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144ef4040(a1) == 0) {
        sub_1413141a0(*(uint64_u *)&g_14ab7f988, &local_1c, a1);
        v3 = local_1c;
        if (v3 != 0) {
            v4 = (struct s_141a88f90_1 *)sub_141a88d20(v3, 0);
            if (v4 != NULL) {
                sub_141a0f2e0(a1, 0);
                sub_141a88f90(a1, v4);
                return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
