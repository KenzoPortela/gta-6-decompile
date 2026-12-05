#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422613c0.h"
#include "unsorted/141b14a60.h"
#include "unsorted/14225f700.h"
#include "unsorted/14225f810.h"

int8_t class_146196780__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_141b14f90(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146196690__vf0((struct class_146196690 *)__noarg, &local_18);
    }
    return v2;
}
