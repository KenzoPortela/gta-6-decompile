#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419baf90.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14016d020.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140a54d90.h"
#include "unsorted/14133bbd0.h"
#include "unsorted/141363ea0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"

uint128_t sub_1419baf90(struct s_1419baf90_0 *a1)
{
    uint64_t v1, v2, v6;
    struct s_141363ea0_0 *v3;
    void *v4;
    struct s_1419baf90_32 *v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        *(uint128_u *)a1 = 0;
        return 0;
    }
    v3 = (struct s_141363ea0_0 *)sub_14133bbd0(local_28);
    if (v3 != NULL) {
        v4 = (void *)sub_144e3bfa0(v3);
        v5 = (struct s_1419baf90_32 *)sub_144e8f430(v4, *(uint32_u *)&g_14aae383c);
        if (v5 != NULL) {
            v6 = VCALL(&v5->f0x8_64, 7)((void *)v5 + 8);
            if (v6 == sub_140a54d90()) {
                sub_1419bb030(v3);
            }
        }
    }
    *(uint128_u *)a1 = 0;
    return 0;
}

void sub_1419bb030(struct s_141363ea0_0 *a1)
{
    void *v1;
    struct s_1419bb030_32 *v2;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_1419bb030_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14aae383c);
    if (v2 == NULL || (v2->f0x70_8 & 2) != 0) {
        return;
    }
    sub_141363ea0(a1, 0); return;
}
