#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f3280.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/14149f0f0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1454167c0.h"

int32_t sub_1420f3280(struct s_1420f3280_0 *a1, uint32_t a2)
{
    struct s_1420f3280_32 *v1;
    struct s_1420f3280_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_1420f3280_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1420f3280_33 *)sub_144f3ea40(v1->f0x650_64, 114);
            if (v2 != NULL) {
                return sub_1454167c0(v2->f0xd0_32, v2->f0x6a0_32, a2);
            }
        }
    }
    return 0;
}
