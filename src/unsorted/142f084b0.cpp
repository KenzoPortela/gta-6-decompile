#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f084b0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/142f04300.h"
#include "unsorted/142f083b0.h"

int8_t class_1463a1d60::vf4()
{
    struct s_142f084b0_32 *v1;
    uint32_t v2, v4, v5, v9;
    struct s_142f084b0_33 *v3;
    void *v6, *v7, *v8;
    uint64_t v10;

    v1 = (struct s_142f084b0_32 *)sub_142f04fe0(this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x14_32;
    if (v2 >= v1->f0x4c_32) {
        return 0;
    }
    v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)(v1->f0x50_64 + ((uint64_t)v2 << 6) + 16)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x4_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = this->f0x1c_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)v3->f0x8_64;
    v7 = (void *)this->f0x20_64;
    v8 = v6;
    do {
        v9 = *(uint32_u *)v8;
        v10 = 0;
        do {
            if (v9 == *(uint32_u *)(((char *)(v7)) + v10)) {
                return 1;
            }
            v10 = v10 + 4;
        } while ((uint64_t)v5 << 2 != v10);
        v8 = ((char *)(v8)) + 4;
    } while ((uint64_t)v8 != (uint64_t)v6 + ((uint64_t)v4 << 2));
    return 0;
}
