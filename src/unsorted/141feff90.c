#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141feff90.h"
#include "unsorted/140007210.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140d660f0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/145305070.h"

int32_t sub_141feff90(uint32_t a1)
{
    struct s_141feff90_32 *v1;
    uint64_t v2, v5;
    struct s_141feff90_33 *v3;
    uint8_t v4;
    struct s_141feff90_34 *v6;
    uint32_t v7;

    v1 = (struct s_141feff90_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_64;
    v3 = (struct s_141feff90_33 *)sub_144db62a0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x83d_8;
    if (v4 == 0) {
        return 0;
    }
    v5 = 0;
    do {
        v6 = (struct s_141feff90_34 *)sub_145305110(v2, (uint32_t)v5);
        if (v6 == NULL || (v6->f0x30_8 & 0x10) == 0) goto continue_141feffdc;
        if (sub_144db6390((void *)v1 + 64, (uint32_t)v5) != 0) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
    continue_141feffdc:
        v7 = (uint32_t)v5 + 1;
        v5 = v7;
    } while (v4 != v7);
    return 0;
}
