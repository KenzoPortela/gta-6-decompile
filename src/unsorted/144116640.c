#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144116640.h"
#include "unsorted/140007980.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1402e3aa0.h"
#include "unsorted/1408f65b0.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/144d9a260.h"

void sub_144116640(void)
{
    struct class_1465a8b10 *v1;
    struct s_1421b9400_0 *v2;
    struct s_1421b9400_0 *v3;

    v1 = *(ptr_u *)&g_14ab56e30;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    v2 = *(ptr_u *)&g_1499aad38;
    *(uint64_u *)&g_14ab56e30 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        sub_144d9c130(v2, 56);
    }
    v3 = *(ptr_u *)&g_14ab5cff8;
    *(uint64_u *)&g_1499aad38 = 0;
    if (v3 != NULL) {
        sub_1421b9400(v3);
        sub_144d9c130(v3, 56);
    }
    *(uint64_u *)&g_14ab5cff8 = 0;
    return;
}
