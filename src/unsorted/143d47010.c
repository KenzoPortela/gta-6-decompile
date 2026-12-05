#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d47010.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14049f900.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1409eae50.h"
#include "unsorted/1409eaef0.h"
#include "unsorted/141244e40.h"

void sub_143d47010(struct s_143d47010_0 *a1, uint32_t a2)
{
    struct s_143d47010_32 *v1;

    *(uint32_u *)sub_14049f900(a1->f0x9c_32) = a2;
    v1 = (struct s_143d47010_32 *)sub_1409eaef0(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_1409eae50(a1);
        v1->f0x14_32 = a2;
        sub_141244e40(v1); return;
    }
    if (a2 != 0) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x30020, 1, 1, 1, 1, 5);
    }
    return;
}
