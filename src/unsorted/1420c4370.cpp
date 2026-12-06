#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c4370.h"
#include "unsorted/140001000.h"
#include "unsorted/140f60180.h"
#include "unsorted/14179dd90.h"
#include "unsorted/144309cb0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144f11ef0.h"

uint64_t class_1465c7b60::vf6()
{
    struct s_1420c4370_32 *v1;
    struct s_1420c4370_33 *v2;
    struct s_1420c4370_34 *v3;
    uint64_t v4, v5;

    v1 = (struct s_1420c4370_32 *)sub_144db7a60(this->f0x10_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1420c4370_33 *)this->f0x40_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1420c4370_32 *)sub_144f12500(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_1420c4370_34 *)v2->f0x10_64;
    if (v3->f0x110_16 == 0) {
        return (uint64_t)v1;
    }
    v4 = 0;
    v5 = 0;
    for (;;) {
        if (*(uint8_t *)(this->f0x38_64 + v4) == 1) {
            sub_144309cb0(v3->f0x108_64 + v5, v1);
            v2 = (struct s_1420c4370_33 *)this->f0x40_64;
        }
        v3 = (struct s_1420c4370_34 *)v2->f0x10_64;
        v4 = v4 + 1;
        v5 = v5 + 32;
        if (v4 >= v3->f0x110_16) break;
    }
    return (uint64_t)v1;
}
