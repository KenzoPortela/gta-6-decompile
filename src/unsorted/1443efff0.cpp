#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443efff0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14026b040.h"
#include "unsorted/1443efef0.h"
#include "unsorted/1443f0070.h"
#include "unsorted/144e6d7e0.h"

int8_t class_14661c030::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443efff0_32 *v1;
    struct s_1443efff0_33 *v2;
    uint32_t v3, v4;
    void *v5;
    uint64_t v6;
    bool v7;

    v1 = (struct s_1443efff0_32 *)sub_1443f0070(((struct s_140001440_32 *)(sub_144e6ea00(a2, this->f0x10_32))));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443efff0_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x1c_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = v2->f0x21c_32;
    v5 = (void *)this->f0x20_64;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)(((char *)(v5)) + (v6 << 2)) == v4;
        v2 = (struct s_1443efff0_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v7);
        if (v7) {
            return (uint64_t)v2;
        }
        if ((uint64_t)v3 - 1 != v6) {
            v6 = v6 + 1;
        } else {
            break;
        }
    }
    return (uint64_t)v2;
}
