#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450550a0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140093420.h"
#include "unsorted/14019a000.h"
#include "unsorted/14081b9a0.h"
#include "unsorted/1414ddfd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/1450551b0.h"
#include "unsorted/145055550.h"
#include "unsorted/145ec3620.h"
#include "unsorted/145effb10.h"

void sub_1450550a0(struct class_14633d530 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1450551b0_0 *v3;
    struct s_145055550_0 *v4;

    v1 = a1->f0x8_32;
    a1->f0x8_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    v2 = (uint64_t)a1->vt->vf0;
    if (v2 != (uint64_t)class_1465603f0__vf0) {
        if (v2 == (uint64_t)class_14633b810__deleting_dtor) {
            class_14633b810__deleting_dtor((struct class_14633b810 *)a1, 1);
        } else {
            if (v2 == (uint64_t)class_14633d530__vf0) {
                a1->vt = ((struct class_14633d530_vtbl *)((void *)&g_14633d530));
                v3 = (struct s_1450551b0_0 *)a1->f0x48_64;
                if (v3 != NULL) {
                    sub_1450551b0(v3, a1);
                }
                v4 = (struct s_145055550_0 *)a1->f0x40_64;
                *(uint128_u *)&a1->f0x40_64 = 0;
                if (v4 != NULL) {
                    sub_145055550(v4, a1);
                }
                if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_1498fa968)), ((uint64_t)(a1))) == 0) {
                    sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(a1)));
                    return;
                }
                sub_144eca860(((struct s_14033ded0_1 *)(&g_1498fa968)), a1);
                return;
            }
            ((fn_t)v2)(a1, 1);
        }
        return;
    }
    ((struct class_14655e4e0 *)((struct class_14655e4e0 *)a1))->dtor();
    sub_144d9c130(((uint64_t)(a1)));
    return;
}
