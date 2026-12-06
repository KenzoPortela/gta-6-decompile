#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14423fe30.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14027f120.h"
#include "unsorted/14031fd00.h"
#include "unsorted/140610990.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/142104690.h"
#include "unsorted/142c5a9d0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb0860.h"
#include "unsorted/145109ec0.h"
#include "unsorted/14520b510.h"
#include "unsorted/145220e30.h"

uint64_t sub_14423fe30(void)
{
    return sub_14423ff90();
}

uint64_t sub_14423fe40(void)
{
    struct s_14031fd00_0 *v1;
    uint32_t local_4;

    v1 = (struct s_14031fd00_0 *)sub_14520d610();
    if (v1 != NULL) {
        v1 = (struct s_14031fd00_0 *)sub_14031fd00(v1);
        local_4 = 0;
        if (v1 != NULL) {
            v1 = (struct s_14031fd00_0 *)sub_142c6ca20(v1, &local_4);
            if ((uint8_t)(uint64_t)v1 != 0) {
                return (uint64_t)v1;
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_14423fe90(void)
{
    struct s_14031fd00_0 *v1;
    uint64_t v2;

    v1 = (struct s_14031fd00_0 *)sub_14520d610();
    if (v1 != NULL) {
        v1 = (struct s_14031fd00_0 *)sub_14031fd00(v1);
        if (v1 != NULL) {
            v2 = sub_142c66750(v1);
            if ((uint8_t)v2 != 0) {
                return sub_142c66660(v1, 0, 1, 1);
            }
            v1 = (struct s_14031fd00_0 *)v2;
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_14423fee0(void)
{
    struct s_14423fee0_32 *v1;
    struct s_14027f120_0 *v2;
    uint32_t local_1c;

    v1 = (struct s_14423fee0_32 *)sub_14520d610();
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14423fee0_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14027f120_0 *)sub_144e6e9f0(v1);
        local_1c = 0;
        v1 = (struct s_14423fee0_32 *)sub_14027f120(v2, 0xae8c0f0e, &local_1c);
    }
    return (uint64_t)v1;
}

struct s_14423ff50_16 *sub_14423ff50(void)
{
    return (struct s_14423ff50_16 *)sub_145220e30();
}

struct s_14423ff70_16 *sub_14423ff70(void)
{
    struct s_14423ff70_16 *v1;

    v1 = (struct s_14423ff70_16 *)sub_14510c5f0();
    return v1;
}

uint64_t sub_14423ff90(void)
{
    struct s_14423ff90_32 *v1;
    struct s_14423ff90_33 *v2;
    struct s_14423ff90_34 *v3;

    v1 = (struct s_14423ff90_32 *)sub_14520d610();
    if (v1 == NULL) {
        v2 = (struct s_14423ff90_33 *)v1;
    } else {
        v2 = (struct s_14423ff90_33 *)sub_144eb0860();
        v3 = (struct s_14423ff90_34 *)v1->f0x20_64;
    }
    return (uint64_t)v2;
}
