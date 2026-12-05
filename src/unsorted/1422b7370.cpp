#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422b7370.h"
#include "unsorted/140db04f0.h"
#include "unsorted/1457176e0.h"

uint64_t class_1461a3e80::sub_1422b7370()
{
    uint8_t v1;

    this->f0x490_32 = 0;
    this->f0x214_32 = 0;
    v1 = this->f0x204_8;
    this->f0x204_8 = v1 - 1;
    if (v1 == 1) {
        return sub_1457176e0(this);
    }
    return 0;
}
