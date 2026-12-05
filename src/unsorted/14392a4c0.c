#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14392a4c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14001a900.h"
#include "unsorted/140077680.h"
#include "unsorted/1407c59b0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144ed8740.h"

void sub_14392a4c0(struct s_14392a4c0_0 *a1, uint16_t a2)
{
    struct s_14392a4c0_32 *v1;
    void *v2;
    uint32_t v3;
    struct s_14392a4c0_33 *v4;
    uint16_t local_14;

    v1 = *(ptr_u *)&g_14abbe8c8;
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2 + a2 * v1->f0x8_32 + 156);
    v4 = (struct s_14392a4c0_33 *)sub_144ed8740(v3);
    if (v4 == NULL || (v4->f0x5c_8 & 1) != 0) {
        if ((uint8_t)sub_1407c59b0(v3, &local_14) != 0) {
            sub_144e98dd0(a1->f0x18_64 + 16, local_14, 0);
        }
    }
    return;
}
