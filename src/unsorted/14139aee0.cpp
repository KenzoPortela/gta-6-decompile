#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14139aee0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140031d50.h"
#include "unsorted/1403365c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e929d0.h"

struct class_1461fa6d0 *class_1461fa6d0::vf0(uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3, v6, v7;
    struct s_14139aee0_32 *v5;

    this->sub_14139afb0();
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    v2 = (void *)this->f0x18_64;
    v3 = this->f0x14_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v2)) + v4 + 56)));
            if (v5 == NULL) goto continue_b6;
            v6 = v5->f0x8_32;
            v5->f0x8_32 = v6 - 1;
            if (v6 != 1) goto continue_b6;
            VCALL(v5, 1)(v5);
            v7 = v5->f0xc_32;
            v5->f0xc_32 = v7 - 1;
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        continue_b6:
            v4 = v4 + 112;
        } while ((uint64_t)v3 * 112 != v4);
        v2 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1461fa6d0::sub_14139afb0()
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;
    struct s_14139afb0_32 *v5;
    void *v6;

    v1 = this->f0x14_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = this->f0x18_64 + v2;
        v4 = *(uint32_u *)(v3 + 104);
        if ((~v4 & 0x3fffff) != 0) {
            v5 = (struct s_14139afb0_32 *)sub_144e929d0(v4);
            if (v5 != NULL && (v5->f0x84_8 & 0x27) == 34) {
                sub_140337bd0(v5);
            }
        }
        if ((~*(uint32_u *)v3 & 0x3fffff) != 0) {
            *(uint32_u *)v3 = 0x3fffff;
        }
        v6 = (void *)(v3 + 4);
        if ((~*(uint32_u *)v6 & 0x3fffff) != 0) {
            *(uint32_u *)v6 = 0x3fffff;
        }
        v2 = v2 + 112;
    } while ((uint64_t)((int64_t)v1 * 112) != v2);
    return;
}
