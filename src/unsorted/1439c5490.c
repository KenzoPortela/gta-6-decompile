#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439c5490.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140ac7070.h"
#include "unsorted/140d44340.h"
#include "unsorted/1439c5560.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f62f60.h"
#include "unsorted/1455b9fd0.h"

void sub_1439c5490(struct s_1439c5490_0 *a1)
{
    struct s_1439c5490_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1439c5490_32 *)sub_144f62f60(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x66c_8 = 1;
            sub_1439c54d0(v1); return;
        }
    }
    return;
}

uint64_t sub_1439c54d0(struct s_1439c54d0_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_1455b9fd0_0 *v3;
    uint8_t local_22;
    uint8_t local_21;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_144e6ea40(*(uint32_u *)(v1 + 156));
    if (v2 != 0) {
        v3 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(v2);
        local_21 = 255;
        sub_140ac7480(v3, 0xc21fd15c, sub_1439c5490, v1, &local_21);
        local_22 = 255;
        v2 = sub_140d454d0(v3, 0x970c2141, sub_1439c5560, a1->f0x8_64 & 0xfffffffffffffff0, &local_22);
    }
    return v2;
}
