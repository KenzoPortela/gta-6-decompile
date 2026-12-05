#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142acdeb0.h"
#include "unsorted/1409381e0.h"
#include "unsorted/140d11850.h"
#include "unsorted/142acdd90.h"

int32_t class_14632eba0::vf6()
{
    uint32_t v1, v7, v9, v15;
    void *v2, *v3, *v6, *v10, *v11, *v14;
    struct s_142acdeb0_32 *v4;
    uint16_t v5, v13;
    uint64_t v8, v16;
    struct s_142acdeb0_33 *v12;

    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = v2;
        do {
            v4 = (struct s_142acdeb0_32 *)sub_1409381e0(*(uint32_u *)v3);
            if (v4 == NULL) {
                return 0;
            }
            v5 = v4->f0x50_16;
            if (v5 == 0) {
                return 0;
            }
            v6 = (void *)v4->f0x48_64;
            v7 = *(uint32_u *)(((char *)(v3)) + 4);
            v8 = 0;
            while (v7 != *(uint32_u *)(((char *)(v6)) + v8)) {
                v8 = v8 + 4;
                if ((uint32_t)v5 << 2 == v8) {
                    return 0;
                }
            }
            v3 = ((char *)(v3)) + 8;
        } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    }
    v9 = this->f0x24_32;
    if (v9 == 0) {
        return 1;
    }
    v10 = (void *)this->f0x28_64;
    v11 = v10;
    do {
        v12 = (struct s_142acdeb0_33 *)sub_1409381e0(*(uint32_u *)v11);
        if (v12 == NULL) goto continue_142acdf54;
        v13 = v12->f0x50_16;
        if (v13 == 0) goto continue_142acdf54;
        v14 = (void *)v12->f0x48_64;
        v15 = *(uint32_u *)(((char *)(v11)) + 4);
        v16 = 0;
        do {
            if (v15 == *(uint32_u *)(((char *)(v14)) + v16)) {
                return 0;
            }
            v16 = v16 + 4;
        } while ((uint32_t)v13 << 2 != v16);
    continue_142acdf54:
        v11 = ((char *)(v11)) + 8;
    } while ((uint64_t)v11 != (uint64_t)v10 + ((uint64_t)v9 << 3));
    return 1;
}
