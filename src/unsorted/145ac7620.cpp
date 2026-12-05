#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ac7620.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141158c00.h"
#include "unsorted/1422ea3a0.h"
#include "unsorted/142cda1d0.h"
#include "unsorted/142cda240.h"
#include "unsorted/142cda700.h"
#include "unsorted/142cda710.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145a11db0.h"

uint64_t sub_145ac7620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469f9108));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469f9108)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cda1d0)), ((uint64_t)(sub_145a11db0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469f8ff1 = sub_145ac7690();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141158c00());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac7690(void)
{
    return sub_145ac76a0();
}

uint64_t sub_145ac76a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469f8f98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469f8f98)), ((uint64_t)(sub_142cda700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cda710)), ((uint64_t)(sub_1422ea3a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
