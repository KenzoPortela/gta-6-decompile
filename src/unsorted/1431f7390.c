#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431f7390.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/144e6d7e0.h"

uint64_t sub_1431f7390(struct s_1431f7390_0 *a1, uint32_t a2)
{
    struct s_140066b50_0 *v1;

    v1 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156)));
    if (a2 == 0x58667db5) {
        v1 = (struct s_140066b50_0 *)sub_140066b50(v1, 0x58667db5);
        a1->f0x123_8 = (uint8_t)(uint64_t)v1;
    } else if (a2 == 0x5670d69d) {
        v1 = (struct s_140066b50_0 *)sub_140066b50(v1, 0x5670d69d);
        a1->f0x122_8 = (uint8_t)(uint64_t)v1;
    } else if (a2 == 0xb1c1a7c3) {
        v1 = (struct s_140066b50_0 *)sub_140066b50(v1, 0x1b1c1a7c3);
        a1->f0x121_8 = (uint8_t)(uint64_t)v1;
    }
    return (uint64_t)v1;
}
