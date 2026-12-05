#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427ddab0.h"
#include "unsorted/140008d70.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1427dda40.h"
#include "unsorted/1428ad490.h"
#include "unsorted/14402c550.h"

void class_1462f0c10__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427ddb80(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462f0c10__vf2(uint64_t a1, void *a2)
{
    sub_1427ddb80(a2);
    return;
}

void class_1462f0c10::vf9()
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x20_32;
    if ((uint8_t)sub_1428bc3b0(v1) != 0) {
        v2 = 0xc559fa45;
        sub_140864100(((struct class_1462f1ef0 *)(this)), v2);
        return;
    }
    if ((uint8_t)sub_1428bc150(v1) == 0) {
        v2 = 0x728e4b44;
        sub_140864100(((struct class_1462f1ef0 *)(this)), v2);
        return;
    }
    if ((uint8_t)sub_1428bc1f0(this->f0x20_32) == 0) {
        return;
    }
    if (this->f0x24_8 != 1) {
        v2 = 0x1228868f;
    } else {
        this->f0x24_8 = 0;
        v2 = 0x8829de5d;
    }
    sub_140864100(((struct class_1462f1ef0 *)(this)), v2);
    return;
}

void sub_1427ddb80(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469193c0;
    return;
}
