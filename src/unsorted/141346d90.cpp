#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141346d90.h"
#include "unsorted/1400607c0.h"

uint64_t class_14647cea0::vf3(uint64_t a2, struct s_140061300_0 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v5;

    v1 = ((struct class_14647ce50 *)((struct class_14647ce50 *)this))->vf3(__noarg, a3);
    v2 = this->f0x34_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)this->f0x38_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v3)) + v4);
        if (v5 != NULL) {
            v1 = VCALL(v5, 1)(v5, a2, a3, this->f0x28_32);
        }
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return v1;
}

uint64_t class_14647ce50::vf3(uint64_t a2, struct s_140061300_0 *a3)
{
    int32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a3->f0x94_32;
    v2 = this->f0x28_64;
    a3->f0x94_32 = v1 + 1;
    v3 = ((char *)((void *)a3)) + (int64_t)v1 * 12;
    *(uint64_u *)(((char *)(v3)) + 100) = v2;
    *(uint8_t *)(((char *)(v3)) + 108) = 0;
    return (int64_t)v1 * 3;
}
