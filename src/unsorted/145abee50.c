#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145abee50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140007b80.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140350170.h"
#include "unsorted/140a54d90.h"
#include "unsorted/1419baf90.h"
#include "unsorted/141a23380.h"
#include "unsorted/141d291e0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"

void sub_145abee50(struct s_145abee50_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v6;
    struct s_145abee50_32 *v3;
    void *v4;
    struct s_145abee50_33 *v5;
    uint8_t v7;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v3 = (struct s_145abee50_32 *)sub_140350170(local_28);
    if (v3 == NULL) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v4 = (void *)sub_144e3bfa0(v3);
    v5 = (struct s_145abee50_33 *)sub_144e8f430(v4, *(uint32_u *)&g_14aae383c);
    if (v5 == NULL) {
        *(uint128_u *)a1 = 0;
        return;
    }
    if (a2 == 0) {
        v6 = VCALL(&v5->f0x8_64, 7)((void *)v5 + 8);
        if (v6 != sub_140a54d90()) {
            *(uint128_u *)a1 = 0;
            return;
        }
    }
    v7 = v3->f0x30_8;
    if (v7 != 3) {
        if (v7 != 2) {
            if (v7 == 4) {
                sub_1419bb030(v3);
            }
        } else {
            sub_141d291e0(v3);
        }
    } else if ((uint8_t)sub_141a23380(v3) == 0) {
        return;
    }
    *(uint128_u *)a1 = 0;
    return;
}
