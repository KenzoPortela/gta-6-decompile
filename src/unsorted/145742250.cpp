#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145742250.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140253860.h"

void class_146415300::vf153()
{
    if ((this->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
        if (this->f0x2d8_32 != 0) {
            sub_140255b70();
            this->f0x2dc_32 = this->f0x2d8_32;
            this->f0x2d8_32 = 0;
        }
        this->f0x2b1_8 = this->f0x2b1_8 | 0x10;
    }
    return;
}
