#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a44a60.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1404ddc70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14224e6e0.h"
#include "unsorted/142355b40.h"
#include "unsorted/142356130.h"
#include "unsorted/142356140.h"
#include "unsorted/142356170.h"
#include "unsorted/142356180.h"
#include "unsorted/14238aa00.h"
#include "unsorted/14576ef70.h"
#include "unsorted/1457c6680.h"
#include "unsorted/145a8fb90.h"

uint64_t sub_145a44a60(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146860cf0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146860cf0, sub_1404ddc70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145a8fb90, sub_142355b40, sub_14224e6e0);
        *(uint64_u *)&g_146860cb7 = sub_145a44ad0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c6680());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a44ad0(void)
{
    return sub_145a44ae0();
}

uint64_t sub_145a44ae0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146860c70;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146860c70, sub_142356130);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142356140, sub_142356170, sub_142356180);
        *(uint64_u *)&g_146860c31 = sub_145a44b50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576ef70());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a44b50(void)
{
    return sub_145a44b60();
}

struct class_14659e650 *sub_145a44b60(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146876e20;
    if (v1 != NULL) {
        return v1;
    }
    return sub_140c884b0(&g_146876e20, sub_14238b430);
}
