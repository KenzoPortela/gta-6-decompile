#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a92680.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140654190.h"

int32_t class_14668ad08::sub_145a92680()
{
    uint32_t v1;

    if (this->f0x1c_32 != 0) {
        for (;;) {
            sub_140654190(this, *(uint16_u *)this->f0x20_64);
            if (this->f0x1c_32 == 0) break;
        }
    }
    v1 = this->f0x3c_32;
    this->f0x3c_32 = 0;
    return v1;
}
