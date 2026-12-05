#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424321c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006b940.h"
#include "unsorted/140358c00.h"
#include "unsorted/1405db320.h"
#include "unsorted/140ad6430.h"
#include "unsorted/1414ea9b0.h"
#include "unsorted/1452e25d0.h"

void sub_1424321c0(void)
{
    struct s_1414ea9b0_0 *v1;
    struct s_1414ea9b0_0 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_1452e2b10_0 *v6;

    v1 = *(ptr_u *)&g_147594a40;
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 0);
    }
    v2 = *(ptr_u *)&g_147594a48;
    if (v2 != NULL) {
        sub_1414ea9b0(v2, 0);
    }
    v3 = *(uint32_u *)&g_14759493c;
    *(uint32_u *)&g_147596294 = 0;
    *(uint32_u *)&g_147bd17b8 = 0;
    *(uint32_u *)&g_1475962a4 = 0;
    *(uint32_u *)&g_147c30e60 = 0;
    if (v3 == 0) {
        *(uint32_u *)&g_14759493c = 0;
        return;
    }
    v4 = 0;
    do {
        v5 = v4 + (uint64_t)g_147594948;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            sub_1452e2b10(v6, *(uint16_u *)(g_147594940 + v4));
        }
        *(uint64_u *)v5 = 0;
        v4 = v4 + 16;
    } while ((uint64_t)v3 << 4 != v4);
    *(uint32_u *)&g_14759493c = 0;
    return;
}
