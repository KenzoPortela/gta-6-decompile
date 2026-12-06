#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459ce7f0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1420ee210.h"
#include "unsorted/14442d800.h"
#include "unsorted/14442d870.h"
#include "unsorted/14442d8a0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145f17090.h"
#include "unsorted/145f170b0.h"

uint64_t sub_1459ce7f0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cef148;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cef148, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14442d800, sub_145f17090, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ce850());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ce850(void)
{
    return sub_1459ce860();
}

uint64_t sub_1459ce860(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cef118;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cef118, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420ee210, sub_145f170b0, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
