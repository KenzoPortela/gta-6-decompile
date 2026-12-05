#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fdd640.h"
#include "unsorted/1406983f0.h"
#include "unsorted/141af5b20.h"
#include "unsorted/144d9a260.h"

void class_14637d720::sub_141fdd640()
{
    uint16_t v1, v6, v7;
    void *v2, *v3, *v8, *v12;
    struct s_141fdd640_32 *v4;
    uint64_t v5, v9;
    uint32_t v10, v13;
    struct s_141fdd640_33 *v11;
    uint64_t local_48;

    v1 = this->f0x78_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x70_64;
    v3 = v2;
    for (;;) {
        v4 = ((struct s_141fdd640_32 *)(*(ptr_u *)v3));
        v5 = v4->f0xd8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v4->f0xd8_64 = 0;
        v4->f0xe0_32 = 0;
        v6 = this->f0x28_16;
        if (v6 != 0) {
            local_48 = (uint64_t)&v4->f0xd8_64;
            sub_141b08670(((struct s_140145b90_0 *)(((char *)((void *)v4)) + 216)), v6, 0);
            v7 = this->f0x28_16;
            if (v7 != 0) {
                v8 = (void *)this->f0x20_64;
                v9 = 0;
                v10 = v4->f0xe0_16;
                do {
                    v11 = ((struct s_141fdd640_33 *)(*(ptr_u *)(((char *)(v8)) + v9)));
                    if ((uint16_t)v10 == v4->f0xe2_16) {
                        sub_141b08670(((struct s_140145b90_0 *)(((char *)((void *)v4)) + 216)), (uint64_t)(uint16_t)v10 + 16, (uint16_t)v10);
                        v10 = v4->f0xe0_16;
                    }
                    v12 = (void *)v4->f0xd8_64;
                    v13 = v10 + 1;
                    v9 = v9 + 8;
                    v4->f0xe0_16 = v13;
                    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v10 << 3)) = v11;
                    v11->f0x108_64 = (uint64_t)v4;
                    v10 = v13;
                } while ((uint32_t)v7 << 3 != v9);
            }
        }
        v3 = ((char *)(v3)) + 8;
        if ((uint64_t)v3 == (uint64_t)v2 + ((uint64_t)v1 << 3)) break;
    }
    return;
}
