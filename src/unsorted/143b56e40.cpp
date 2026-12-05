#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b56e40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/142078fe0.h"
#include "unsorted/143b56eb0.h"

int32_t class_14652d440::vf4(struct s_1400095e0_32 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v8;
    void *v3, *v5, *v7;
    uint64_t v6, v9;

    v1 = this->f0xc_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (void *)this->f0x10_64;
    v4 = a2->f0x4_32;
    v5 = (void *)a2->f0x8_64;
    v6 = 0;
    do {
        v7 = ((char *)(v3)) + v6;
        v8 = *(uint32_u *)v7;
        if (v8 == 0) goto continue_143b56e8b;
        v9 = sub_143b56eb0(v4, v5, v8);
        *(uint64_u *)(((char *)(v7)) + 16) = v9;
        if (v9 == 0) {
            v2 = 0;
            break;
        }
    continue_143b56e8b:
        v6 = v6 + 24;
    } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) != v6);
    return v2;
}
