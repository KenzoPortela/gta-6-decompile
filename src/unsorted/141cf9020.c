#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cf9020.h"
#include "unsorted/141c398a0.h"
#include "unsorted/141c39ab0.h"
#include "unsorted/145b25a10.h"

int32_t sub_141cf9020(struct class_146397b60 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_145b25a10(a2, (void *)a1 + 104);
    if ((uint8_t)v1 != 0) {
        a1->f0x61_8 = a1->f0x78_16 == 0;
        sub_141c39ab0(a1);
        v1 = (uint32_t)v1;
    }
    return v1;
}
