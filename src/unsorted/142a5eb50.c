#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a5eb50.h"
#include "unsorted/14052f7b0.h"
#include "unsorted/14068d840.h"
#include "unsorted/142a52760.h"

int8_t class_14630e6b0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14068d8a0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_14630e690__vf0((struct class_14630e690 *)__noarg, &local_18);
    }
    return v2;
}
