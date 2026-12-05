#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b4c4a0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140134e10.h"
#include "unsorted/144d9a260.h"

void class_1466d16a0::sub_145b4c4a0()
{
    this->f0x29500_8 = 3;
    if (this->f0x29512_16 <= 2) {
        sub_145b4c500(((struct s_140145b90_0 *)(((char *)((void *)this)) + 0x29508)), this->f0x29510_16);
    }
    this->f0x29510_16 = this->f0x29510_16 + 3;
    if (this->f0x29522_16 <= 2) {
        sub_145b4c500(((struct s_140145b90_0 *)(((char *)((void *)this)) + 0x29518)), this->f0x29520_16);
    }
    this->f0x29520_16 = this->f0x29520_16 + 3;
    return;
}

void sub_145b4c500(struct s_145b4c500_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(4, 384);
    v3 = (uint64_t)a2 << 7;
    memcpy(v2, v1, v3);
    if (a2 != 3) {
        do {
            if (v2 != NULL) {
                v4 = (uint64_t)v2 + 120 + v3;
                *(uint64_u *)(v4 - 8) = 0;
                *(uint32_u *)v4 = 0;
                *(v256_u *)(v4 - 56) = v256(0, 0, 0, 0);
                *(v256_u *)(v4 - 120) = v256(0, 0, 0, 0);
                *(v256_u *)(v4 - 88) = v256(0, 0, 0, 0);
                *(v256_u *)(v4 - 44) = v256(0, 0, 0, 0);
            }
            v3 = v3 + 128;
        } while (v3 != 384);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = 3;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
