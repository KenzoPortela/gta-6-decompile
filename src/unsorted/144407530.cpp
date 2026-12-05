#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144407530.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144407440.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f9f020.h"

int8_t class_1466125f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144407530_32 *v1;
    struct s_144407530_33 *v2;
    struct s_144407530_34 *v3;
    uint16_t v4;
    uint64_t v5, v7;
    void *v6;
    bool v8;

    v1 = (struct s_144407530_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144407530_33 *)sub_144de6230(v1->f0x9c_32);
    if (v2 == NULL || !(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    if ((uint8_t)sub_144f9f020(v2->f0x9c_32) == 0) {
        return 0;
    }
    v3 = (struct s_144407530_34 *)v2->f0x20_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x20_16;
    if (v4 == 0) {
        return 0;
    }
    v5 = v3->f0x60_64;
    v6 = (void *)this->f0x18_64;
    v7 = 0;
    for (;;) {
        v8 = *(uint64_u *)(((char *)(v6)) + (v7 << 3)) == v5;
        v3 = (struct s_144407530_34 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)v8);
        if (v8) {
            return (uint64_t)v3;
        }
        if ((uint64_t)v4 - 1 != v7) {
            v7 = v7 + 1;
        } else {
            break;
        }
    }
    return (uint64_t)v3;
}
