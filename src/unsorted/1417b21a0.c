#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417b21a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14047ee80.h"
#include "unsorted/141885e90.h"
#include "unsorted/144d9f7c0.h"

uint64_t sub_1417b21a0(struct class_146417250 *a1)
{
    struct s_1417b21a0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1417b21a0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_1417b21a0_32 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = *(uint64_u *)((void *)v1 + 5648);
            v3 = sub_1418874c0(a1);
            if (v2 == v3) {
                return sub_14004f4b0(v1);
            }
            v1 = (struct s_1417b21a0_32 *)v3;
        }
    }
    return (uint64_t)v1;
}
