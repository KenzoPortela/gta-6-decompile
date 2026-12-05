#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e9f920.h"
#include "unsorted/140001000.h"
#include "unsorted/1402eb220.h"
#include "unsorted/14053c150.h"
#include "unsorted/140b2ce50.h"
#include "unsorted/1452fb8a0.h"

int8_t sub_143e9f920(struct s_14053c150_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t v2, v5;
    struct s_143e9f920_32 *v3, *v4;

    v1 = sub_14053c150(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_143e9f920_32 *)sub_1452fb8a0(*(uint32_u *)(v1 + (a2 != 1 ? (uint64_t)((uint32_t)(a2 == 2) << 1) : 1) * 480 + 0x56f0), a3);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            v4 = (struct s_143e9f920_32 *)sub_1402eb220(v3->f0x2b50_32, a2, 0);
            v5 = (uint8_t)(uint64_t)v4;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}
