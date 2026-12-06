#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aa9a90.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1419258d0.h"
#include "unsorted/14276f220.h"
#include "unsorted/144395610.h"
#include "unsorted/144395640.h"
#include "unsorted/144395650.h"
#include "unsorted/144395730.h"
#include "unsorted/145f0aaa0.h"

uint64_t sub_145aa9a90(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cec7e0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cec7e0, sub_145f0aaa0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144395610, sub_144395640, sub_144395650);
        *(uint64_u *)&g_146cec761 = sub_145aa9af0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa9af0(void)
{
    return sub_145aa9b00();
}

uint64_t sub_145aa9b00(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cec590;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cec590, sub_144395bb0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1419258d0, sub_14276f4c0, sub_140004380);
    }
    return (uint64_t)v1;
}
