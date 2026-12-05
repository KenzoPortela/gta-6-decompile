#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144403d20.h"
#include "unsorted/141aa3d70.h"
#include "unsorted/1431ad150.h"
#include "unsorted/144403cb0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1466141b0::vf4(struct s_144403d20_1 *a2)
{
    uint64_t v1, v3, v6, v7;
    struct s_1431ad150_0 *v2;
    uint16_t v4;
    void *v5;
    bool v8;

    if (this->f0x18_16 == 0) {
        return 0;
    }
    v1 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0)));
    v2 = (struct s_1431ad150_0 *)a2->f0x50_64;
    if (((v2 == NULL) | (v1 == 0)) != 0) {
        return 0;
    }
    v3 = sub_1431ad150(v2);
    v4 = this->f0x18_16;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)this->f0x10_64;
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = (uint32_t)v3 == *(uint32_u *)(((char *)(v5)) + v6);
        v7 = (v7 & 0xffffffffffffff00) | (uint8_t)v8;
        if (v8) {
            return v7;
        }
        if (((uint64_t)v4 << 2) - 4 != v6) {
            v6 = v6 + 4;
        } else {
            break;
        }
    }
    return v7;
}
