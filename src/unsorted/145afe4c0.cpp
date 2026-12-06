#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145afe4c0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1422fa4c0.h"
#include "unsorted/1422fa4d0.h"
#include "unsorted/1422fa540.h"
#include "unsorted/1422fa6b0.h"
#include "unsorted/1422fb570.h"
#include "unsorted/1422fb5a0.h"
#include "unsorted/14580bc30.h"
#include "unsorted/1458be9c0.h"
#include "unsorted/145bb2810.h"

uint64_t sub_145afe4c0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14685a898;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14685a898, sub_1422fa4c0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145bb2810, sub_1422fa4d0, sub_1422fa540);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145afe520());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afe520(void)
{
    return sub_145afe530();
}

uint64_t sub_145afe530(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14685a748;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14685a748, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1422fb570, sub_1422fb5a0, sub_140c10490);
        *(uint64_u *)&g_14685a6c9 = sub_14580bc30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458be9c0());
    }
    return (uint64_t)v1;
}
