#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442f6c20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006e3c0.h"
#include "unsorted/1442f6ba0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f9fd70.h"

int8_t class_1465ca5b0::vf5(uint64_t a2, struct s_140210fd0_1 *a3)
{
    uint32_t v1, v5;
    uint64_t v2, v6;
    uint8_t v3;
    struct s_1442f6c20_33 *v4;

    v1 = *(uint32_u *)(((char *)(sub_144ecff10(((struct s_140051d40_34 *)(a3->f0x8_64))))) + 156);
    v2 = sub_144fa1860(v1);
    if (v2 == 0) {
        v3 = 1;
    } else {
        v4 = (struct s_1442f6c20_33 *)this->f0x8_64;
        v5 = v4->f0x8_32;
        v6 = *(uint64_u *)(v2 + ((uint64_t)(v5 >> 6) << 3) + 3648);
        v3 = ((v6 >> ((uint64_t)v5 & 0x3f)) & 1) ^ v4->f0xc_8;
    }
    return v3;
}
