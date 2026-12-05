#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14139aea0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140154640.h"

void class_146529140::sub_14139aea0()
{
    struct s_14139aea0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14139aea0_32 *)this->f0x1fe8_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        this->f0x1fe8_64 = 0;
    }
    return;
}
