#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420417a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140040480.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140986710.h"
#include "unsorted/141804980.h"
#include "unsorted/1436c6f50.h"
#include "unsorted/144f9fd70.h"

void class_1464961c0::vf162()
{
    struct s_1420417a0_32 *v1;

    sub_140986710(((struct class_146495c20 *)(this)));
    this->f0xa60_8 = 0;
    v1 = (struct s_1420417a0_32 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd3562735);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144f9fed0(v1) == 0) {
        if (v1->f0x70_32 - 2 > 4) {
            return;
        }
    }
    if ((uint8_t)sub_1436c7000() != 0) {
        this->f0xa60_8 = 1;
    }
    return;
}
