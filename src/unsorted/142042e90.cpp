#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142042e90.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401ad270.h"
#include "unsorted/140d20ef0.h"

void class_1464a6ad0::vf71(struct s_1401af510_1 *a2, void *a3)
{
    uint64_t v1, v2;

    ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf71(a2, a3);
    v1 = sub_140d23e40(((struct class_1464de9c0 *)(this)), ((struct s_1400016d0_33 *)(*(uint64_u *)a3)));
    v2 = a2->f0x1b0_64;
    if ((uint8_t)v1 != 0) {
        v2 = v2 | 0x80000;
    }
    a2->f0x1b0_64 = v2 | 0x10000;
    return;
}
