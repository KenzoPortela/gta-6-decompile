#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143990cb0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140d83040.h"
#include "unsorted/140d85c60.h"
#include "unsorted/143990d60.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1451dc340.h"
#include "unsorted/145376d50.h"

void sub_143990cb0(struct s_143990cb0_0 *a1)
{
    uint8_t v1, v2, v4;
    struct s_143990cb0_32 *v3;
    uint64_t v5;

    a1->f0x120_32 = 0;
    a1->f0x138_32 = 0;
    sub_145376d50((void *)a1 + 152);
    a1->f0x588_8 = a1->f0x588_8 & 0xef;
    v1 = a1->f0x144_8;
    if ((v1 & 8) == 0) {
        return;
    }
    v2 = v1 & 0xf7;
    a1->f0x144_8 = v2;
    v3 = (struct s_143990cb0_32 *)sub_1451dc340(a1->f0x8_64);
    if (v3 == NULL) {
        return;
    }
    if ((v1 & 1) == 0) {
        v4 = v2;
    } else {
        v3->f0xeb0_8 = v3->f0xeb0_8 & 0xfe;
        v4 = a1->f0x144_8;
    }
    if ((v4 & 6) != 0) {
        v5 = sub_1450bea70(0, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x145_8);
        sub_140d85c60(v3, __noarg, (uint32_t)v5, 0);
    }
    sub_143990d60(v3, __noarg, __noarg); return;
}
