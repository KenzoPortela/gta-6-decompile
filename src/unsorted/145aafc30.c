#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aafc30.h"
#include "unsorted/14001ae10.h"
#include "unsorted/141b37510.h"
#include "unsorted/14275b420.h"
#include "unsorted/144d9a260.h"

int8_t sub_145aafc30(void)
{
    sub_145aafc40();
    return 1;
}

void sub_145aafc40(void)
{
    struct s_145aafc40_32 *v1;

    v1 = (struct s_145aafc40_32 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
    }
    *(ptr_u *)&g_14a9ec930 = v1;
    sub_141b37510(45, &g_147c26590, 3); return;
}
