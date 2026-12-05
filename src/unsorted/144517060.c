#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144517060.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1403d3dc0.h"
#include "unsorted/1409e4c30.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/145071880.h"

uint64_t sub_144517060(uint32_t a1)
{
    struct s_144517060_32 *v1;
    uint8_t v2, v4;
    uint16_t v3;
    struct s_144517060_33 *v5;
    uint32_t v6;
    uint64_t local_20;

    v1 = (struct s_144517060_32 *)sub_1409e4c30(a1);
    if (v1 != NULL) {
        v2 = v1->f0x2ea_8;
        v3 = v1->f0x2e8_16;
        v4 = v2 != 0;
        if (((v3 != 0) & v4) == 1) {
            v5 = (struct s_144517060_33 *)sub_145071880();
            sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_20, v3, v2);
            v6 = *(uint32_u *)&g_14a9b3f50;
            return sub_14501bc80(sub_14501bc50(local_20), v6);
        }
        v1 = (struct s_144517060_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v4);
    }
    return (uint64_t)v1;
}
