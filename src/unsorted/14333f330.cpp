#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14333f330.h"
#include "unsorted/14333f1d0.h"

int8_t class_1463f9040::vf10(void *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4, v5;

    if (this->f0x8_32 != *(uint32_u *)(((char *)(a2)) + 8)) {
        return 0;
    }
    v1 = this->f0x38_32;
    if ((uint32_t)v1 != *(uint32_u *)(((char *)(a2)) + 56)) {
        return 0;
    }
    if (v1 < 1) {
        return 1;
    }
    v2 = 0;
    for (;;) {
        v3 = v2 << 2;
        v4 = *(uint32_u *)(((char *)((void *)this)) + v3 + 16);
        v5 = *(uint32_u *)(((char *)(a2)) + v3 + 16);
        if (v4 != v5) break;
        if ((uint64_t)(uint32_t)v1 - 1 != v2) {
            v2 = v2 + 1;
        } else {
            break;
        }
    }
    return v4 == v5;
}
