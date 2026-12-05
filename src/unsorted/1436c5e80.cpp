#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436c5e80.h"
#include "unsorted/140080df0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1404f4ef0.h"
#include "unsorted/141ac87a0.h"
#include "unsorted/143693970.h"
#include "unsorted/1436c6120.h"
#include "unsorted/1436c6140.h"

int32_t class_14649c440::vf50(struct s_1436c6120_1 *a2)
{
    uint64_t v1;
    struct s_1436c5e80_32 *v2;

    v1 = class_14649a570__vf50(((uint64_t)((struct class_14649a570 *)__noarg)), a2);
    if ((uint32_t)v1 == 1) {
        v2 = ((struct s_1404f6530_35 *)(*(ptr_u *)&g_14ab769a0));
        if (v2 == NULL) {
            v1 = 126;
        } else if ((uint8_t)sub_140083270(v2->f0x18c_32) == 0) {
            v1 = 126;
        } else {
            v1 = (uint8_t)sub_1436c6140(a2) != 0 ? (uint32_t)1 : 275;
        }
    }
    return v1;
}
