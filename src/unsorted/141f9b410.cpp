#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f9b410.h"
#include "unsorted/1400fbbe0.h"
#include "unsorted/14082a570.h"
#include "unsorted/1408866d0.h"
#include "unsorted/1453efb60.h"

int8_t class_146282220::vf2(struct s_14082a570_1 *a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a2->f0x10_32 == this->f0x10_32) {
        v1 = ((uint64_t)(sub_1408866d0(this)));
        v2 = ((uint64_t)(sub_1408866d0(a2)));
        if (v1 != v2) {
            return sub_1453efdf0(((struct class_14626b050 *)(this)), a2);
        }
        v3 = 1;
    } else {
        v3 = 0;
    }
    return v3;
}
