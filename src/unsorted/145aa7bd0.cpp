#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aa7bd0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1437a17f0.h"
#include "unsorted/1437a1850.h"
#include "unsorted/1437a1ab0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458178e0.h"
#include "unsorted/145817950.h"
#include "unsorted/145d93880.h"
#include "unsorted/145d948b0.h"
#include "unsorted/145ef3df0.h"
#include "unsorted/145ef3e00.h"

uint64_t sub_145aa7bd0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bbcb38;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bbcb38, sub_145ef3df0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1437a17f0, sub_145ef3e00, sub_145d93880);
        *(uint64_u *)&g_146bbcab7 = sub_145aa7c30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa7c30(void)
{
    return sub_145aa7c40();
}

uint64_t sub_145aa7c40(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bbc480;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bbc480, sub_1458178e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1437a1ab0, sub_145d948b0, sub_1457980f0);
    }
    return (uint64_t)v1;
}
