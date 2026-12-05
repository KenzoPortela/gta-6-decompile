#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14230af30.h"
#include "unsorted/140c80b90.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1422f98c0.h"

int8_t class_1461aa870__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_140c80c20)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3((struct class_1461a9ca0 *)__noarg, &local_18);
    }
    return v3;
}
