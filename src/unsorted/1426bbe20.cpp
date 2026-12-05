#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426bbe20.h"
#include "unsorted/1400fbb70.h"
#include "unsorted/1426b9f80.h"
#include "unsorted/145245780.h"
#include "unsorted/145403e20.h"

int8_t class_14629c4d0::vf2(struct class_14626b050 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    if (a2->f0x10_32 != this->f0x10_32) {
        return 0;
    }
    v1 = ((uint64_t)(sub_145245780(a2)));
    if (v1 != ((uint64_t)(sub_145245780(((struct class_14626b050 *)(this)))))) {
        return 0;
    }
    v2 = ((uint64_t)(sub_145403e20(((struct class_14625ec90 *)(a2)))));
    if (v2 == ((uint64_t)(sub_145403e20(((struct class_14625ec90 *)(this)))))) {
        v3 = a2->f0x130_32;
        if (v3 == this->f0x130_32 && a2->f0x134_8 == this->f0x134_8) {
            return a2->f0x135_8 == this->f0x135_8;
        }
    }
    return 0;
}
