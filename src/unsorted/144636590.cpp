#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144636590.h"
#include "unsorted/140438fa0.h"
#include "unsorted/145478b00.h"

uint64_t class_14665a4f0::vf54(void *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 157)(a2);
    if ((uint8_t)v1 == 0) {
        v1 = sub_145478b00(*(uint32_u *)(this->f0x10_64 + 156));
        if ((uint8_t)v1 == 0) {
            return VCALL(a2, 159)(a2);
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
