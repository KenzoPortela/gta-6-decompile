#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b5cbb0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/143b56eb0.h"
#include "unsorted/143b5cb00.h"

int8_t class_14652d380::vf4(struct s_1400095e0_32 *a2)
{
    uint32_t v1, v3, v7;
    void *v2, *v4, *v6, *v10;
    uint64_t v5, v8;
    int32_t v9;

    v1 = this->f0x14_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x18_64;
    v3 = a2->f0x4_32;
    v4 = (void *)a2->f0x8_64;
    v5 = 0;
    do {
        v6 = ((char *)(v2)) + v5;
        v7 = *(uint32_u *)v6;
        if (v7 != 0) {
            v8 = sub_143b56eb0(v3, v4, v7);
            *(uint64_u *)(((char *)(v6)) + 16) = v8;
            if (v8 == 0) {
                return 0;
            }
        }
        v9 = *(uint32_u *)(((char *)(v6)) + 4);
        v10 = ((char *)(v6)) + 8;
        if (*(int32_u *)v10 < v9) {
            *(uint32_u *)v10 = v9;
        }
        v5 = v5 + 24;
    } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) != v5);
    return this->f0x8_32 < 3;
}
