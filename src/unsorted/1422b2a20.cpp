#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422b2a20.h"
#include "unsorted/1400042c0.h"

void class_14619c280::vf3(void *a2)
{
    int32_t v1;
    void *v2, *v4, *v6, *v10, *v11;
    struct s_1422b2a20_32 *v3;
    uint64_t v5, v7, v8, v12, v14, v15;
    int16_t v9, v13;

    v1 = this->f0x59c_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)this->f0x5a0_64;
    v3 = ((struct s_1401468a0_35 *)(*(ptr_u *)a2));
    v4 = (void *)this->f0x40_64;
    v5 = 0;
    v6 = ((char *)(v2)) + 600;
    v7 = 1;
    do {
        v8 = v5 + 1;
        if (v8 >= (uint64_t)v1) goto continue_1422b2af6;
        v9 = *(uint16_u *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)(((char *)(v2)) + v5 * 304 + 296) << 3)) + 206);
        v10 = (void *)v3->f0x1aa0_64;
        v11 = v6;
        v12 = v1;
        do {
            v12 = v12 - 1;
            v13 = *(uint16_u *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)v11 << 3)) + 206);
            v14 = (uint64_t)(uint32_t)v9 * 544 + (uint64_t)v10 + ((uint64_t)((uint32_t)v13 >> 6) << 3);
            *(uint64_u *)v14 = *(uint64_u *)v14 & rol64(0xfffffffffffffffe, ~(uint8_t)v13 & 0x3f);
            v15 = (uint64_t)v10 + ((uint64_t)((uint32_t)v9 >> 6) << 3) + (uint64_t)(uint32_t)v13 * 544;
            *(uint64_u *)v15 = *(uint64_u *)v15 & rol64(0xfffffffffffffffe, ~(uint8_t)v9 & 0x3f);
            v11 = ((char *)(v11)) + 304;
        } while (v7 != v12);
    continue_1422b2af6:
        v5 = v8;
        v6 = ((char *)(v6)) + 304;
        v7 = v7 + 1;
    } while (v5 != (uint64_t)v1);
    return;
}
