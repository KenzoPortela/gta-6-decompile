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

uint64_t class_1464961c0::vf162()
{
    struct s_1420417a0_32 *v1;
    uint32_t v2;

    sub_140986710(this);
    this->f0xa60_8 = 0;
    v1 = (struct s_1420417a0_32 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0xd3562735);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint8_t)sub_144f9fed0(v1) == 0) {
        v2 = v1->f0x70_32 - 2;
        if (v2 > 4) {
            return v2;
        }
    }
    v1 = (struct s_1420417a0_32 *)sub_1436c7000();
    if ((uint8_t)(uint64_t)v1 != 0) {
        this->f0xa60_8 = 1;
    }
    return (uint64_t)v1;
}
