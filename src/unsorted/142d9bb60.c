#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d9bb60.h"
#include "unsorted/140369480.h"
#include "unsorted/1408fc920.h"
#include "unsorted/14093db40.h"
#include "unsorted/140989c90.h"
#include "unsorted/140b9d1d0.h"
#include "unsorted/1414d43f0.h"
#include "unsorted/144fbf8e0.h"

void sub_142d9bb60(void *a1, uint64_t a2)
{
    struct s_142d9bb60_32 *v1;
    void *v2, *v3;
    struct s_1414d43f0_0 *v4;

    v1 = *(ptr_u *)a1;
    v2 = (void *)v1->f0x2d0_64;
    if (v2 != NULL) {
        v3 = (void *)(v1->f0x8_64 & 0xfffffffffffffff0);
        sub_140b9d340(v3, (a2 & 0xffffffffffff0000) | 128, v2 + 48, 0xffffffff);
        sub_14093db40(v1);
        v4 = (struct s_1414d43f0_0 *)sub_144fbf8e0(*(uint32_u *)(v3 + 156));
        if (v4 != NULL) {
            sub_14098c830(v4); return;
        }
    }
    return;
}
