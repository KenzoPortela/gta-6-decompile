#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a9d5b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140066af0.h"
#include "unsorted/140d35050.h"
#include "unsorted/1411d9480.h"
#include "unsorted/144db7a10.h"

void sub_144a9d5b0(struct s_144a9d5b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144a9d5b0_32 *v3;
    struct s_1411d9480_0 *v4;
    uint128_t v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9d5b0_32 *)sub_140d35050(local_18);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1411d9480_0 *)sub_144db7a10(v3->f0x9c_32);
    if (a2 == 0) {
        v5 = 0;
    } else {
        v5 = 0x411ccccd;
    }
    sub_1411d9480(v4, v5); return;
}
