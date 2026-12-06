#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0f930.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14373fc00.h"
#include "unsorted/14439aa30.h"
#include "unsorted/14439aa60.h"

uint64_t sub_145e0f930(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ce59c0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ce59c0, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14439aa30, sub_14439aa60, sub_140c10490);
        *(uint64_u *)&g_146ce5988 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
