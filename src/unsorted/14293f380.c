#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14293f380.h"
#include "unsorted/140019da0.h"
#include "unsorted/1400598b0.h"
#include "unsorted/14017eb10.h"
#include "unsorted/14087d240.h"
#include "unsorted/141d68720.h"
#include "unsorted/1422b15d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da42e0.h"

void sub_14293f380(uint32_t a1)
{
    struct s_14293f380_33 *v1;
    uint32_t v2;
    struct s_14293f380_32 *v3;
    uint64_t v4;
    uint32_t local_14;

    if (a1 == 8) {
        v1 = *(ptr_u *)&g_14aae3b70;
        v2 = v1->f0x40_32;
        sub_140019da0(v2, &local_14);
        if (local_14 != 0x31b22b23) {
            if ((uint8_t)sub_144da4370(((uint64_t)v2 & 0xffffffffffffff00) | v1->f0x100_8) == 0) {
                sub_14087d240(*(uint64_u *)&g_14aae3828); return;
            }
        }
    } else {
        if (a1 != 1) {
            return;
        }
        v3 = *(ptr_u *)&g_14aae3828;
        if (v3 != NULL) {
            sub_14087d240(v3);
            v4 = v3->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            sub_144d9c130(v3, 16);
            *(uint64_u *)&g_14aae3828 = 0;
        }
    }
    return;
}
