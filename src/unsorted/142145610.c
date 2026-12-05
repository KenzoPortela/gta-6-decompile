#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142145610.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1407cc710.h"
#include "unsorted/14136bc50.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ef63d0.h"
#include "unsorted/144ef6450.h"
#include "unsorted/14526e340.h"

void sub_142145610(struct s_142145610_0 *a1, struct s_142145610_1 *a2)
{
    uint64_t v1, v2;
    struct s_142145610_32 *v3;
    struct s_142145610_33 *v4;
    uint32_t v5;
    struct s_142145610_35 *v6;
    uint8_t local_48[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        sub_1407cc710(a1); return;
    }
    v3 = (struct s_142145610_32 *)sub_14526e340(local_48);
    if (v3 == NULL) {
        sub_1407cc710(a1); return;
    }
    sub_1407cc710(a1);
    sub_1400ffa50(local_48, v3);
    a1->f0x0_32 = *(uint32_u *)local_48;
    v4 = (struct s_142145610_33 *)sub_144e59150(v3->f0x9c_32);
    if (v4 != NULL) {
        sub_144ef63d0(local_48, v4);
        v5 = *(uint32_u *)(sub_144ef6450(v4->f0x15c_16) + 44);
        v6 = (struct s_142145610_35 *)sub_14136c410(v3->f0xf8_16, v5, local_48);
        if (v6 != NULL) {
            a1->f0x4_32 = v6->f0x4_32;
        }
    }
    return;
}
