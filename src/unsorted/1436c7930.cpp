#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436c7930.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/14042cc40.h"
#include "unsorted/140629100.h"
#include "unsorted/140986710.h"
#include "unsorted/143693650.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145268520.h"

uint64_t class_146498930::vf162()
{
    struct s_1436c7930_32 *v1;
    struct s_1436c7930_33 *v2;
    struct s_1436c7930_34 *v3;
    uint32_t v4;

    sub_140986710(this);
    this->f0xa60_8 = 0;
    v1 = (struct s_1436c7930_32 *)sub_140629100(*(uint64_u *)&g_14a9b3e18, 0x137e3a95);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint8_t)sub_144f9fed0(v1) != 0) {
        v2 = (struct s_1436c7930_33 *)v1->f0x1f0_64;
        if (v2 != NULL) {
            if (v2->f0xc28_32 != 2) {
                if ((uint8_t)sub_145268520(v2->f0xc19_8) != 0) {
                    this->f0xa60_8 = 1;
                    goto L_1436c79ae;
                }
            }
            v3 = (struct s_1436c7930_34 *)v2->f0xc40_64;
            if (v3 != NULL) {
                if ((uint8_t)sub_145268520(v3->f0x11_8) != 0) {
                    this->f0xa60_8 = 1;
                }
            }
        }
    }
L_1436c79ae:
    v4 = v1->f0x70_32 - 2;
    if (v4 > 4) {
        v1 = (struct s_1436c7930_32 *)(uint64_t)v4;
    } else {
        this->f0xa60_8 = 1;
        v1 = (struct s_1436c7930_32 *)(uint64_t)v4;
    }
    return (uint64_t)v1;
}
