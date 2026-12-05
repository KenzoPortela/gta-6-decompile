#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142098650.h"
#include "unsorted/141921780.h"
#include "unsorted/141921790.h"

void class_14654dc10::vf11(uint64_t a2)
{
    uint32_t v1;

    v1 = this->f0x120_32;
    if (v1 == 1) {
        return;
    }
    if (v1 != 3) {
        sub_141921790(((struct class_14654bc50 *)(this)), 0, this->f0x124_32); return;
    }
    sub_141921780(((struct class_14654bc50 *)(this)), (a2 & 0xffffffffffffff00) | 1); return;
}
