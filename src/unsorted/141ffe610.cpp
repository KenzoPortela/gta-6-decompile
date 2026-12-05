#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffe610.h"
#include "unsorted/140086830.h"
#include "unsorted/1400f0ea0.h"
#include "unsorted/14024fa60.h"

int32_t class_14671d7a0::vf3(uint64_t a2, void *a3)
{
    uint64_t rdi;
    uint32_t v1;
    uint8_t v2, v6, v9;
    uint64_t v3, v5, v8;
    void *v4;
    struct s_1400f0ea0_0 *v7;
    uint8_t local_41;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        v2 = 1;
        v3 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v4 = (void *)this->f0x10_64;
        v5 = 0;
        v3 = (rdi & 0xffffffffffffff00) | 1;
        v6 = 1;
        do {
            v7 = ((struct s_140086830_43 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v7 == NULL) goto continue_b6;
            local_41 = 0;
            v8 = sub_1400f0ea0(v7, a2, ((uint64_t)(&local_41)));
            v9 = local_41;
            if ((uint8_t)v8 == 0 && (v9 & 1) != 0) {
                *(uint8_t *)a3 = 1;
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v8);
            v6 = v6 & v9;
        continue_b6:
            v5 = v5 + 8;
        } while ((uint64_t)v1 << 3 != v5);
        v2 = v6 & 1;
    }
    *(uint8_t *)a3 = *(uint8_t *)a3 | v2;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
