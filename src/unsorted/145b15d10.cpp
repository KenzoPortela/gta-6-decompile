#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b15d10.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/143738710.h"
#include "unsorted/1437388c0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1457dcb90.h"
#include "unsorted/1457dcc00.h"
#include "unsorted/145eef0d0.h"
#include "unsorted/145eef110.h"

uint64_t sub_145b15d10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b85b38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b85b38)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143738710)), ((uint64_t)(sub_145eef0d0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b85abb = sub_145b15d80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1410dbcc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b15d80(void)
{
    return sub_145b15d90();
}

uint64_t sub_145b15d90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b85a70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b85a70)), ((uint64_t)(sub_1457dcb90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437388c0)), ((uint64_t)(sub_145eef110)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b85a05 = sub_1410dbcc0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1410dbcc0());
    }
    return (uint64_t)v1;
}
