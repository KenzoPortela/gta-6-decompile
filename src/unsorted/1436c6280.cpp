#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436c6280.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/141ac87a0.h"
#include "unsorted/1436c6020.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"

int32_t class_14649bf20::vf74(struct s_1436c6280_1 *a2)
{
    uint64_t v1;
    struct s_1436c6280_32 *v2;
    struct s_1436c6280_33 *v3;

    v1 = class_14649a570__vf74(((uint64_t)((struct class_14649a570 *)__noarg)), ((struct s_1436c6020_1 *)(a2)));
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_1436c6280_32 *)a2->f0x38_64;
    if (v2 == NULL) {
        v1 = 55;
    } else if (*(uint64_u *)&g_14ab769a0 == 0) {
        v1 = 275;
    } else {
        v3 = (struct s_1436c6280_33 *)sub_144da10f0(v2->f0x9c_32);
        if (v3 != NULL) {
            if (sub_144f3ea40(((struct s_14019bd30_0 *)(v3->f0x650_64)), 430) != 0) {
                return 75;
            }
        }
        v1 = 1;
    }
    return v1;
}
