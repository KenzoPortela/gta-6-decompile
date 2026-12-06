#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b6a750.h"
#include "unsorted/140001000.h"
#include "unsorted/14032ac60.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/140759c40.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/14104bc70.h"
#include "unsorted/1423639a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1452d56f0.h"
#include "unsorted/145bafa20.h"
#include "unsorted/145da07d0.h"

void *sub_143b6a750(struct s_143b6a750_0 *a1)
{
    struct s_14104bc70_0 *v1;
    struct s_1452d56f0_0 *v2;
    uint8_t local_24[12];

    if (a1->f0x8_8 != 34) {
        v1 = (struct s_14104bc70_0 *)sub_1423639a0(a1);
        return (void *)v1;
    }
    if (a1->f0x54_32 == 0) {
        sub_14075f0e0(local_24, a1->f0xc_32, 0);
        a1->f0x5c_32 = *(uint32_u *)&local_24[8];
        a1->f0x54_64 = *(uint64_u *)local_24;
    }
    if ((uint8_t)sub_14032ac60(a1->f0xc_32, (void *)a1 + 84, 0) == 0) {
        v2 = (struct s_1452d56f0_0 *)sub_144f97130(24);
        if (v2 != NULL) {
            sub_145bafa20(v2, a1->f0xc_32, (void *)a1 + 84, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x8_8);
            v1 = (struct s_14104bc70_0 *)sub_1423639a0(a1);
            sub_145da07d0(v2);
            sub_144d9c130(v2, 24);
            return (void *)v1;
        }
    }
    v1 = (struct s_14104bc70_0 *)sub_1423639a0(a1);
    return (void *)v1;
}
