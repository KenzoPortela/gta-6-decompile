#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142318a80.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1422fca50.h"

int8_t class_1461ad0c0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_140ea8d50(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ad080__vf0((struct class_1461ad080 *)__noarg, &local_18);
    }
    return v2;
}
