#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a75650.h"
#include "unsorted/140f3c900.h"
#include "unsorted/142264170.h"
#include "unsorted/142a74cf0.h"

int8_t class_1466e0090__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_140f3cd30(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146197490__vf0((struct class_146197490 *)__noarg, &local_18);
    }
    return v2;
}
