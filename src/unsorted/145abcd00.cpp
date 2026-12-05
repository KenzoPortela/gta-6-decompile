#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145abcd00.h"
#include "unsorted/140001000.h"
#include "unsorted/14004b940.h"
#include "unsorted/14005a070.h"
#include "unsorted/140515970.h"
#include "unsorted/14107ffc0.h"
#include "unsorted/141d28420.h"
#include "unsorted/141e0a320.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/142219970.h"
#include "unsorted/142680800.h"
#include "unsorted/144f97130.h"
#include "unsorted/1451e1790.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145abce40.h"
#include "unsorted/145ea6960.h"

void sub_145abcd00(void)
{
    struct class_146209120 *v1;

    if (*(uint64_u *)&g_147c182a8 != 0) {
        return;
    }
    v1 = (struct class_146209120 *)sub_144f97130(40);
    if (v1 == NULL) {
        *(ptr_u *)&g_147c182a8 = v1;
        return;
    }
    if (*(int32_u *)&g_1477af028 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1477af028);
        if (*(uint32_u *)&g_1477af028 == -1) {
            sub_145ea6960();
            sub_1455db934(&g_1477af028);
        }
    }
    ((struct class_146209120 *)(v1))->ctor(*(uint64_u *)&g_1477af008);
    *(ptr_u *)&g_147c182a8 = v1;
    return;
}

struct class_146209120 *class_146209120::ctor(uint64_t a2)
{
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->ctor();
    this->vt = ((struct class_146209120_vtbl *)((void *)&g_146209120));
    this->f0x20_64 = 0;
    sub_145abcdd0(this, a2);
    return this;
}

uint64_t sub_145abcdd0(struct class_146209120 *a1, uint64_t a2)
{
    struct class_1462fc060 *v1, *v2;
    uint64_t local_20;
    uint32_t local_14;

    local_20 = a2;
    v1 = (struct class_1462fc060 *)a1->f0x20_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1451e1790(((struct s_142219970_0 *)(v1))) != 0) {
            sub_142219970(((struct s_142219970_0 *)(v1)));
        }
        v1->vt->vf8(v1, 1);
    }
    local_14 = 0x1800000;
    v2 = (struct class_1462fc060 *)sub_141d28420(&local_20, &local_14);
    a1->f0x20_64 = (uint64_t)v2;
    return (__tailcall_value(uint64_t, (((struct class_146187c20 *)(v2))->sub_145abce40())));
}
