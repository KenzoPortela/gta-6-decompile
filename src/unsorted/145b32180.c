#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b32180.h"
#include "unsorted/14042a1f0.h"
#include "unsorted/140d31c90.h"
#include "unsorted/14111fb20.h"
#include "unsorted/14162b900.h"
#include "unsorted/141d61410.h"
#include "unsorted/141d61db0.h"
#include "unsorted/142ad8430.h"

void sub_145b32180(void)
{
    *(ptr_u *)&g_14ab7eab0 = (void *)&g_146324ee0;
    *(v256_u *)&g_14ab7eab8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab7eac4 = v256(0, 0, 0, 0);
    memset(&g_14ab7eae8, 0, 288);
    sub_141d61410();
    *(ptr_u *)&g_14ab7ebe0 = (void *)&g_14ab7eab0;
    *(uint16_u *)&g_14ab7ec18 = 0;
    *(uint128_u *)&g_14ab7ec08 = 0;
    return;
}
