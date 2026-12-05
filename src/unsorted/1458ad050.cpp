#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ad050.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/14097a1a0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141630760.h"
#include "unsorted/142f0d2b0.h"
#include "unsorted/1458ad0c0.h"

uint64_t sub_1458ad050(void)
{
    return sub_1458ad060();
}

uint64_t sub_1458ad060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a644a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a644a0)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141630760)), ((uint64_t)(sub_142f0d2b0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ad0c0());
    }
    return (uint64_t)v1;
}
