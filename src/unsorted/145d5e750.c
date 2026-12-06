#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d5e750.h"
#include "unsorted/140b833e0.h"
#include "unsorted/141b37510.h"
#include "unsorted/143552c10.h"
#include "unsorted/1435e13b0.h"
#include "unsorted/144d9a260.h"

void sub_145d5e750(void)
{
    struct class_1464716c0 *v1, *v2;

    v1 = (struct class_1464716c0 *)sub_144d9c160(8, 8);
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_148d479f0;
        if (v2 == NULL) {
            v1 = NULL;
            goto L_b3;
        }
        *(uint64_u *)&g_148d479f0 = 0;
    } else {
        v1->vt = (void *)&g_1464716c0;
        v2 = *(ptr_u *)&g_148d479f0;
        if (v2 == v1) {
            v2 = v1;
        } else {
            *(ptr_u *)&g_148d479f0 = v1;
            if (v2 == NULL) goto L_b3;
        }
    }
    v2->vt->vf0(v2, 1);
    v1 = *(ptr_u *)&g_148d479f0;
L_b3:
    sub_141b37510(587, v1, 3);
    *(ptr_u *)&g_14999a138 = (void *)sub_1435e4790;
    return;
}
