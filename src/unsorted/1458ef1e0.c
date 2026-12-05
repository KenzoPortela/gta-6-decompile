#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ef1e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/141cc2890.h"
#include "unsorted/142a46d50.h"

int32_t sub_1458ef1e0(void *a1, void *a2)
{
    sub_1458ef210(a2);
    return sub_1458ef240(a1, a2);
}

void sub_1458ef210(uint64_t a1)
{
    sub_1411b37f0(sub_1458ef230(), a1); return;
}

struct class_14659e650 *sub_1458ef230(void)
{
    return *(ptr_u *)&g_146971360;
}

int32_t sub_1458ef240(void *a1, uint64_t a2)
{
    return sub_141cc2890(a1, sub_1458ef230(), a2);
}
