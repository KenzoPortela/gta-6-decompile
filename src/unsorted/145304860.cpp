#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145304860.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140253860.h"

void class_14667f0c0::vf3(struct s_140003ab0_36 *a2)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = (void *)a2->f0x8_64;
        v4 = 0;
        do {
            v5 = v4 << 2;
            *(uint32_u *)(((char *)(v3)) + v5) = *(uint32_u *)(((char *)(v2)) + v5);
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    return;
}
