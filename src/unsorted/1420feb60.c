#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420feb60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140151c40.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/140d07710.h"
#include "unsorted/140d078b0.h"
#include "unsorted/145159970.h"

void sub_1420feb60(struct s_1420feb60_0 *a1, struct s_1420feb60_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t v2;
    struct s_1407d50f0_0 *v3, *v7;
    uint64_t v4, v5;
    struct s_1407d50f0_0 *v6;

    v1 = (void *)a1 + 24;
    sub_14515adb0(v1);
    v2 = 1;
    if (a1->f0x8_32 <= a3) {
        v3 = NULL;
        v4 = 0;
    } else {
        v5 = a1->f0x10_64 + ((uint64_t)a3 << 4);
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) {
            v4 = *(uint64_u *)(v5 + 8);
            v3 = NULL;
        } else {
            sub_1407d50f0(v6);
            v3 = *(ptr_u *)v5;
            v4 = *(uint64_u *)(v5 + 8);
            if (v3 != NULL) {
                sub_1407d50f0(v3);
                v2 = 0;
            }
        }
    }
    v7 = (struct s_1407d50f0_0 *)a2->f0x0_64;
    if (v7 != NULL) {
        sub_140d07710(v7);
    }
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_64 = v4;
    if (v2 == 0) {
        sub_140d07710(v3);
    }
    sub_14515ada0(v1); return;
}
