#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ad0c0.h"
#include "unsorted/140057650.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141781900.h"
#include "unsorted/142f0bd30.h"

uint64_t sub_1458ad0c0(void)
{
    return sub_1458ad0d0();
}

uint64_t sub_1458ad0d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a64438;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a64438, sub_140979f70);
        *(uint64_u *)&g_146a64357 = sub_141781900();
    }
    return (uint64_t)v1;
}
