#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423626c0.h"
#include "unsorted/14002c7f0.h"
#include "unsorted/14049d9d0.h"
#include "unsorted/1404f8390.h"
#include "unsorted/140571bc0.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/141633230.h"
#include "unsorted/143b20610.h"
#include "unsorted/143b20740.h"
#include "unsorted/144f97130.h"
#include "unsorted/145aeb970.h"
#include "unsorted/145b56330.h"
#include "unsorted/145b5ca70.h"
#include "unsorted/145b89750.h"
#include "unsorted/145be66e0.h"
#include "unsorted/145c14100.h"
#include "unsorted/145eb4f90.h"

void sub_1423626c0(uint32_t a1)
{
    struct s_145eb4f90_0 *v1;

    if (*(uint64_u *)&g_14751aa50 == 0) {
        sub_145b56330();
    }
    sub_143b20740(a1);
    sub_145aeb970(a1);
    sub_143b20610(a1);
    if (a1 != 32) {
        return;
    }
    sub_145be66e0();
    sub_145b5ca70();
    v1 = (struct s_145eb4f90_0 *)sub_144f97130(72);
    if (v1 != NULL) {
        sub_145eb4f90(v1);
    }
    *(ptr_u *)&g_1476472e0 = v1;
    sub_145c14100();
    *(uint32_u *)(*(uint64_u *)&g_14aad3cd0 + 128) = 4;
    *(uint32_u *)(*(uint64_u *)&g_14a922f10 + 128) = 5;
    *(uint32_u *)(*(uint64_u *)&g_14aae3868 + 128) = 8;
    sub_145b89750();
    sub_1404f83b0(); return;
}
