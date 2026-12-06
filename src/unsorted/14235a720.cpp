#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14235a720.h"
#include "unsorted/1416f6f80.h"
#include "unsorted/14235a5d0.h"

int8_t class_1466879e0::vf0(void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1416f6f80(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v1;
        v2 = ((struct class_146687850 *)((struct class_146687850 *)__noarg))->vf0(&local_20);
    }
    return v2;
}
