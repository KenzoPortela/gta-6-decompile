#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14249ec70.h"
#include "unsorted/140001000.h"
#include "unsorted/14012d480.h"
#include "unsorted/1452e25d0.h"

void sub_14249ec70(void)
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;

    v1 = *(ptr_u *)&g_14a0206f8;
    if (v1 != NULL) {
        sub_1452e2b10(v1, *(uint16_u *)&g_14a0206f0);
    }
    *(uint64_u *)&g_14a0206f8 = 0;
    v2 = *(ptr_u *)&g_14a0206e0;
    if (v2 != NULL) {
        sub_1452e2b10(v2, *(uint16_u *)&g_14a0206d8);
    }
    *(uint64_u *)&g_14a0206e0 = 0;
    return;
}
