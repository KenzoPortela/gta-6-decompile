#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422f0500.h"
#include "unsorted/140004380.h"
#include "unsorted/14003b530.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1418e4cd0.h"
#include "unsorted/141c16a30.h"
#include "unsorted/1422f05f0.h"

void class_1461b1180::vf9()
{
    uint32_t v1, v5;
    void *v2, *v7;
    struct s_1422f0500_32 *v3;
    uint64_t v4, v6, v8, v9;
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_79[89];

    local_88 = this->f0x18_32;
    sub_1418e4ea0(&local_8c, &local_88);
    v1 = local_8c;
    if ((uint8_t)sub_1418e4e30(v1) == 0) {
        return;
    }
    v2 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v1);
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    v4 = (uint64_t)local_79 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = this;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_1422f05f0;
    *(ptr_u *)&local_79[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    v5 = v3->f0xc_32;
    if (v5 == 0) {
        v6 = (uint64_t)sub_140004380;
        ((fn_t)v6)(v4);
        return;
    }
    v7 = (void *)v3->f0x10_64;
    v8 = 0;
    do {
        v9 = *(uint64_u *)(((char *)(v7)) + v8);
        if (v9 != 0) {
            ((fn_t)*(uint64_u *)&local_79[65])(v4, v9);
        }
        v8 = v8 + 8;
    } while ((uint64_t)v5 << 3 != v8);
    v6 = *(uint64_u *)&local_79[81];
    if (v6 == 0) {
        return;
    }
    ((fn_t)v6)(v4);
    return;
}
