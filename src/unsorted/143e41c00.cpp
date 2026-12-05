#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e41c00.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1419170b0.h"
#include "unsorted/141917170.h"
#include "unsorted/14209f650.h"

int8_t sub_143e41c00(struct s_14209f650_1 *a1, struct s_143e41c00_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a2->f0x4_32;
    if (v1 != a2->f0x0_32) {
        v2 = v1;
    } else {
        sub_1419170b0(a2, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a2->f0x4_32;
    }
    v3 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        ((struct class_146558a20 *)((struct class_146558a20 *)((uint64_t)v3 + (uint64_t)(uint32_t)v2 * 656)))->ctor(a1);
    }
    return 1;
}
