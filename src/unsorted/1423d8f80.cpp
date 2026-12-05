#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423d8f80.h"
#include "unsorted/140004b40.h"
#include "unsorted/1403d2c50.h"
#include "unsorted/144d9dab0.h"

void class_1461cf360::vf8(uint32_t a2)
{
    int32_t v1;
    bool v2;
    uint64_t v3, v8, v10;
    void *v4, *v6, *v7, *v11;
    uint32_t v5, v9;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 4194303;
    v3 = this->f0x70_64 + (v2 ? v1 : -1) * this->f0x88_64;
    *(uint64_u *)(v3 + 16) = 0;
    if ((*(uint8_t *)(v3 + 41) & 1) == 0) {
        return;
    }
    v4 = ((char *)((void *)this)) + 176;
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    v5 = this->f0xd4_32;
    if (v5 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v4))); return;
    }
    v6 = (void *)this->f0xd8_64;
    v7 = v6;
    v8 = (uint64_t)v5 << 2;
    while ((v9 = *(uint32_u *)v7 & 0x3fffff, (uint8_t)(v9 == 0x3fffff ? (uint32_t)(v1 == 4194303) : (uint32_t)(((uint32_t)v1 == v9) & v2)) == 0)) {
        if (v8 == 4) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v4))); return;
        }
        v7 = ((char *)(v7)) + 4;
        v8 = v8 - 4;
    }
    v10 = v5 - 1;
    v11 = ((char *)(v6)) + (v10 << 2);
    if (v11 != v7) {
        *(uint32_u *)v7 = *(uint32_u *)v11;
        v10 = this->f0xd4_32 - 1;
    }
    this->f0xd4_32 = v10;
    sub_144d9dab0(((struct s_140004b40_0 *)(v4))); return;
}
