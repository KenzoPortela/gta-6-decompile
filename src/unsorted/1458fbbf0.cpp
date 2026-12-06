#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458fbbf0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142646b60.h"
#include "unsorted/142646ba0.h"

uint64_t sub_1458fbbf0(void)
{
    return sub_1458fbc00();
}

uint64_t sub_1458fbc00(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468da168;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468da168, sub_140979f70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142646b60, sub_142646b90, sub_140c10490);
    }
    return (uint64_t)v1;
}
