#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d45840.h"
#include "unsorted/140007210.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140300240.h"
#include "unsorted/14037d730.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1411c2ee0.h"
#include "unsorted/141293f30.h"
#include "unsorted/1414f3860.h"
#include "unsorted/1438a2e80.h"
#include "unsorted/143d1d7f0.h"
#include "unsorted/143d3b2b0.h"
#include "unsorted/144e68240.h"
#include "unsorted/144ec8bd0.h"
#include "unsorted/144ece550.h"
#include "unsorted/145509850.h"

void sub_143d45840(struct s_143d45840_0 *a1)
{
    uint32_t v1;
    struct s_143d45840_33 *v2;
    struct s_1412941f0_0 *v3;
    uint64_t v4;
    uint8_t local_58[32];

    v1 = *(uint32_u *)(((char *)(sub_144ece580(a1->f0x8_64))) + 156);
    v2 = (struct s_143d45840_33 *)sub_144ec8c40(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1412941f0_0 *)sub_14037d880(v2->f0x8_64);
    if (v3 == NULL) {
        return;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), ((void *)(&g_14678d1bb)), 0);
    sub_1438a34b0(v3, ((struct class_1463e2020 *)(local_58)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    QueryPerformanceCounter(local_58);
    sub_1414f3860(v3, *(uint32_u *)local_58);
    sub_143d3b2b0(v2->f0x8_64, ((struct s_140745600_32 *)(v3)));
    v4 = sub_1412941f0(v3);
    if (v4 == 0) {
        a1->f0x508_64 = 0;
        *(uint32_u *)_errno() = 22;
        _invalid_parameter_noinfo();
    } else {
        a1->f0x508_64 = *(uint64_u *)v4;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_58))->ctor_110();
    if ((uint8_t)sub_144e68240(a1, ((struct s_144e68240_1 *)(local_58))) == 0) {
        a1->f0x510_8 = a1->f0x510_8 | 1;
    } else {
        sub_143d1e200(a1, *(uint32_u *)(*(uint64_u *)&local_58[24] + 32), 0);
    }
    return;
}
