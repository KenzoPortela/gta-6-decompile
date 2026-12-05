#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420bcb20.h"
#include "unsorted/140003340.h"
#include "unsorted/14080b2d0.h"

uint64_t class_1465d9950::vf2()
{
    uint64_t rdx;
    struct s_1420bcb20_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_1420bcb20_32 *)((struct class_1465d21c0 *)((struct class_1465d21c0 *)this))->vf2(rdx);
    if (v1 != NULL) {
        return (uint64_t)v1;
    }
    v2 = this->f0xc_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)this->f0x10_64;
    v4 = 0;
    do {
        v1 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        if (v1->f0x10_32 == 0xe4df46d5) {
            return (uint64_t)v1;
        }
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    if (v2 != 1) {
        return *(uint64_u *)v3;
    }
    return 0;
}
