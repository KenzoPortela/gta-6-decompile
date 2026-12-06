#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a44940.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1404ddc70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14224e6e0.h"
#include "unsorted/142356270.h"
#include "unsorted/142356fb0.h"
#include "unsorted/142356fc0.h"
#include "unsorted/142356ff0.h"
#include "unsorted/142357000.h"
#include "unsorted/1423895a0.h"
#include "unsorted/14576ef70.h"
#include "unsorted/1457c6680.h"
#include "unsorted/145b6ead0.h"

uint64_t sub_145a44940(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146860be0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146860be0, sub_1404ddc70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145b6ead0, sub_142356270, sub_14224e6e0);
        *(uint64_u *)&g_146860ba7 = sub_145a449b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c6680());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a449b0(void)
{
    return sub_145a449c0();
}

uint64_t sub_145a449c0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146860b60;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146860b60, sub_142356fb0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142356fc0, sub_142356ff0, sub_142357000);
        *(uint64_u *)&g_146860b21 = sub_145a44a30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576ef70());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a44a30(void)
{
    return sub_145a44a40();
}

struct class_14659e650 *sub_145a44a40(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146879450;
    if (v1 != NULL) {
        return v1;
    }
    return sub_140c884b0(&g_146879450, sub_142389f90);
}
