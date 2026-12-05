#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427ddf40.h"
#include "unsorted/140008d70.h"
#include "unsorted/140863ea0.h"
#include "unsorted/140bd1520.h"
#include "unsorted/14224cc60.h"
#include "unsorted/1423c2390.h"
#include "unsorted/1423c24b0.h"
#include "unsorted/1423c2540.h"
#include "unsorted/1427dded0.h"
#include "unsorted/1428ad490.h"
#include "unsorted/14402c550.h"

void class_1462f0a30__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427de0f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462f0a30__vf2(uint64_t a1, void *a2)
{
    sub_1427de0f0(a2);
    return;
}

void class_1462f0a30::vf8()
{
    if ((uint8_t)sub_1428bc150(this->f0x20_32) == 0) {
        return;
    }
    sub_1428bc250(this->f0x20_32); return;
}

void class_1462f0a30::vf9()
{
    uint64_t v1;
    uint32_t v2;

    if ((uint8_t)sub_1428bc150(this->f0x20_32) == 0) {
        v1 = 0x728e4b44;
    } else {
        v2 = this->f0x20_32;
        if ((uint8_t)sub_1428bc2f0(v2) == 0) {
            return;
        }
        v1 = ((v2 ^ 1) | (uint32_t)sub_1428bc3d0(v2)) == 0 ? (uint32_t)0x37418674 : 0x4bcd2941;
    }
    sub_140864100(((struct class_1462f1ef0 *)(this)), v1);
    return;
}

void class_1462f0a30::vf19()
{
    uint32_t v1, v4, v5;
    struct s_14224cd60_0 *v2;
    uint64_t v3;
    uint32_t local_64;
    uint8_t local_60[24];
    uint8_t local_48[24];

    v1 = this->f0x20_32;
    if ((uint8_t)sub_1428bc2f0(v1) == 0) {
        return;
    }
    v2 = ((struct s_14224cd60_0 *)(*(ptr_u *)&g_147f00518));
    ((struct class_1461ca720 *)((struct class_1461ca720 *)local_48))->ctor(v1);
    sub_14224cd60(v2, ((struct s_140004ce0_1 *)(local_48)));
    v3 = sub_1428bc3d0(this->f0x20_32);
    local_64 = 0xffffffff;
    v4 = 0;
    while ((uint32_t)v3 != v4) {
        sub_1428bc3f0(this->f0x20_32, v4, &local_64);
        ((struct class_1461ca6a0 *)((struct class_1461ca6a0 *)local_60))->ctor(local_64);
        sub_14224cd60(v2, ((struct s_140004ce0_1 *)(local_60)));
        v5 = v4 + 1;
        v4 = v5;
    }
    ((struct class_1461ca760 *)((struct class_1461ca760 *)local_60))->ctor();
    sub_14224cd60(v2, ((struct s_140004ce0_1 *)(local_60)));
    return;
}

void sub_1427de0f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919318;
    return;
}
