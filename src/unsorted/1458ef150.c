#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ef150.h"
#include "unsorted/140057650.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/141cc2890.h"
#include "unsorted/142a4d8e0.h"

int32_t sub_1458ef150(void *a1, void *a2)
{
    sub_1458ef180(a2);
    return sub_1458ef1b0(a1, a2);
}

void sub_1458ef180(uint64_t a1)
{
    sub_1411b37f0(sub_1458ef1a0(), a1); return;
}

struct class_14659e650 *sub_1458ef1a0(void)
{
    return *(ptr_u *)&g_14696c818;
}

int32_t sub_1458ef1b0(void *a1, uint64_t a2)
{
    return sub_141cc2890(a1, sub_1458ef1a0(), a2);
}
