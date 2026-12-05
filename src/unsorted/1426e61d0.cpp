#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426e61d0.h"
#include "unsorted/140003340.h"
#include "unsorted/140394ee0.h"
#include "unsorted/1451ab600.h"

int8_t class_14620c9c0::vf2(struct s_140003340_34 *a2)
{
    uint64_t v1;

    if (a2->f0x10_32 == this->f0x10_32) {
        v1 = sub_1451ab600(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 160)), ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 160)), 1.1920929e-7f);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}
