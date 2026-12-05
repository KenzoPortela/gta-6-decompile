#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d24720.h"
#include "unsorted/1417af1f0.h"
#include "unsorted/142f90850.h"
#include "unsorted/145311e80.h"

int32_t class_1463b0020::vf1()
{
    uint64_t v1;

    if (this->f0x20_64 == 0) {
        v1 = 5;
    } else {
        if ((this->f0x70_8 & 0x10) != 0) {
            return 0;
        }
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48))) != 0) {
            return 0;
        }
        v1 = 6;
    }
    sub_142f94470(this, v1);
    return 1;
}
