#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f085e0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/142f04300.h"
#include "unsorted/142f08540.h"

int8_t class_1463a1d00::vf4()
{
    struct s_142f085e0_32 *v1;
    uint32_t v2, v4, v7;
    struct s_142f085e0_33 *v3;
    void *v5;
    uint64_t v6;

    v1 = (struct s_142f085e0_32 *)sub_142f04fe0(this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x10_8 & 0x10) != 0) {
        return 1;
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
    v5 = (void *)v3->f0x8_64;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(((char *)(v5)) + v6);
        if (v7 == 0xe80a86f4 || v7 == 0x589cbab2) {
            v1 = (struct s_142f085e0_32 *)(uint64_t)v7;
            return 1;
        }
        v6 = v6 + 4;
    } while ((uint64_t)v4 << 2 != v6);
    return 0;
}
