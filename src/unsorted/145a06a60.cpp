#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a06a60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14169da90.h"
#include "unsorted/14237a810.h"
#include "unsorted/145953540.h"
#include "unsorted/145a06b00.h"

void class_1461cda00::vf8()
{
    struct s_145a06a60_32 *v1;
    uint64_t v2, v4, v6, v7;
    uint32_t v3;
    void *v5;
    uint8_t local_79[89];

    v1 = (struct s_145a06a60_32 *)sub_14169da90(this->f0x18_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint64_t)local_79 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(ptr_u *)v2 = this;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_145a06b00;
    *(ptr_u *)&local_79[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_79[81] = (void *)sub_145955790;
    v3 = v1->f0xc_32;
    if (v3 == 0) {
        v4 = (uint64_t)sub_145955790;
        ((fn_t)v4)(v2);
        return;
    }
    v5 = (void *)v1->f0x10_64;
    v6 = 0;
    do {
        v7 = *(uint64_u *)(((char *)(v5)) + v6);
        if (v7 != 0) {
            ((fn_t)*(uint64_u *)&local_79[65])(v2, v7);
        }
        v6 = v6 + 8;
    } while ((uint64_t)v3 << 3 != v6);
    v4 = *(uint64_u *)&local_79[81];
    if (v4 == 0) {
        return;
    }
    ((fn_t)v4)(v2);
    return;
}
