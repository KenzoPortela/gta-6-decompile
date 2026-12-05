#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436c5c90.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/14041e7b0.h"
#include "unsorted/1413eafb0.h"
#include "unsorted/143693a10.h"
#include "unsorted/144da6540.h"

int32_t class_14649c960::vf50(struct s_14014d5f0_0 *a2)
{
    struct s_1436c5c90_33 *v1;
    struct s_1436c5c90_34 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_1436c5c90_33 *)sub_144da6540(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1436c5c90_34 *)v1->f0x1080_64;
    }
    v3 = a2->f0x38_64;
    if (v3 == 0) {
        v4 = 55;
    } else {
        if (v3 == v2->f0xe0_64) {
            return ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf50(a2);
        }
        v4 = 184;
    }
    return v4;
}
