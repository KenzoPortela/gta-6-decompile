#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422cb570.h"
#include "unsorted/140669c40.h"
#include "unsorted/1422cb6e0.h"
#include "unsorted/142a21960.h"

int8_t class_14619d8f0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cb6e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630f060__vf3((struct class_14630f060 *)__noarg, &local_18);
    }
    return v3;
}
