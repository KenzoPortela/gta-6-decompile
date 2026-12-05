#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c976e0.h"
#include "unsorted/144a9f0b0.h"
#include "unsorted/144c97620.h"
#include "unsorted/145227760.h"

void class_14670bff0::vf37()
{
    struct s_144c976e0_32 *v1;
    uint64_t local_10;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_10);
    v1 = (struct s_144c976e0_32 *)local_10;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 18)(v1)   != 0) {
            v1->f0x6f_8 = v1->f0x6f_8 & 0xf7;
        }
    }
    return;
}
