#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14230ac10.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/141cfc800.h"
#include "unsorted/1422f98c0.h"

int8_t class_1461aa390__vf3(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_141cfc800(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461a9ca0__vf3((struct class_1461a9ca0 *)__noarg, &local_18);
    }
    return v2;
}
