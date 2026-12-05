#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451fbde0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400fce80.h"
#include "unsorted/1403446e0.h"

int8_t sub_1451fbde0(struct s_1451fbde0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1451fbde0_32 *v2;

    if (a1->f0x70_16 <= a2) {
        return 0;
    }
    v1 = *(uint32_u *)(a1->f0x68_64 + ((uint64_t)a2 << 7) + 104);
    if (v1 != 0) {
        v2 = (struct s_1451fbde0_32 *)sub_1400fce80(v1);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return 1;
        }
    }
    v2 = (struct s_1451fbde0_32 *)sub_1403446e0(a1->f0x0_32);
    if (v2 != NULL && v2->f0x4_32 == a2) {
        return 1;
    }
    return 0;
}
