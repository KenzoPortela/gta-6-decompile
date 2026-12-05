#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143410d60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140ac7070.h"
#include "unsorted/143410db0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1455ba040.h"

void sub_143410d60(void *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1455ba040_0 *v2;
    uint8_t local_9;

    v1 = sub_144e6ea40(a2);
    if (v1 != 0) {
        v2 = (struct s_1455ba040_0 *)sub_144e6e9f0(v1);
        local_9 = 255;
        sub_140ac7480(v2, 0xf22ac1b, sub_143410db0, a1, &local_9);
    }
    return;
}
