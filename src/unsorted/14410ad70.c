#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14410ad70.h"
#include "unsorted/140001000.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140090890.h"
#include "unsorted/140155970.h"
#include "unsorted/140989c90.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/141a3e770.h"
#include "unsorted/144e529a0.h"
#include "unsorted/144e52aa0.h"
#include "unsorted/145647140.h"

void sub_14410ad70(struct s_14410ad70_0 *a1)
{
    uint8_t local_1048[48];
    uint8_t local_1018[4104];

    __chkstk();
    sub_144e52aa0(local_1048, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_1018, 4096);
    sub_14098b6f0(sub_14410ae00(a1->f0x9c_32));
    sub_144e529a0(local_1048);
    return;
}

int32_t sub_14410add0(void)
{
    struct s_14410add0_32 *v1;

    v1 = *(ptr_u *)&g_1499ab1f0;
    return v1->f0xc_32 - v1->f0x10_32;
}

uint64_t sub_14410ade0(struct s_1419c3240_0 *a1)
{
    return sub_1419c3240(a1);
}

uint64_t sub_14410adf0(struct s_14410adf0_0 *a1)
{
    return sub_141a3e770(a1->f0x9c_32);
}

void *sub_14410ae00(uint32_t a1)
{
    uint16_t v1;
    struct s_14410ae00_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 63) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x3f8_64 + v2->f0x3f0_64);
        }
    }
    return NULL;
}
