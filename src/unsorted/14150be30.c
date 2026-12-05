#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14150be30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140066af0.h"
#include "unsorted/140133280.h"
#include "unsorted/140133500.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/142cfad60.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f01450.h"
#include "unsorted/144f3aa30.h"
#include "unsorted/145302b30.h"

void class_1464ed5a0__vf12(uint64_t a1, struct s_14150be30_1 *a2, struct s_14150be30_2 *a3)
{
    struct s_14150be30_32 *v1;
    struct s_14150be30_33 *v2;
    uint64_t v3, v4, v5;
    uint8_t local_14[2];
    uint8_t local_12[2];

    v1 = (struct s_14150be30_32 *)sub_144f013e0(a2->f0x9c_32);
    if (v1 == NULL || v1->f0x540_32 != a3->f0x10_32) {
        return;
    }
    sub_140133280(local_14, 1, 1);
    v2 = (struct s_14150be30_33 *)sub_144f01450(v1);
    if (v2 == NULL) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)local_14;
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_14[1];
    } else {
        v5 = sub_144f3ae20(v2->f0xfa4_32, v2->f0xfa8_64);
        sub_140133500(*(uint8_t *)local_14, *(uint8_t *)&local_14[1]);
        if (v5 != 0) {
            return;
        }
        sub_145302b30(local_12, 1);
        sub_142cfada0(v1);
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)local_12;
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_12[1];
    }
    sub_140133500(v3, v4);
    return;
}
