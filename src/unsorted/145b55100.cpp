#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b55100.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/140272b90.h"
#include "unsorted/14074a300.h"
#include "unsorted/141d6ed60.h"
#include "unsorted/1408faca0.h"

uint64_t sub_145b55100(uint64_t a1)
{
    struct s_145b55100_32 *v1;
    struct s_145b55100_33 *v2;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
    v2 = (struct s_145b55100_33 *)sub_14074a300(v1->f0x0_32, ((void *)(v1->f0x8_64)), a1);
    if (v2 != NULL) {
        return ((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_141d6ed60(v2->f0x4c_16);
    }
    return 0;
}
