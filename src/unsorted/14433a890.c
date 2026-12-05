#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14433a890.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/1410c0090.h"
#include "unsorted/144e6d7e0.h"

int8_t sub_14433a890(struct s_14433a890_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_14004d4a0_0 *v3;
    uint8_t local_9;

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v1);
        local_9 = 0;
        sub_14004d4a0(v3, 0xdcebbcf4, &local_9);
        v2 = local_9;
    }
    return v2;
}
