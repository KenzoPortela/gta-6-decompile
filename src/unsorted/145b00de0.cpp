#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b00de0.h"
#include "unsorted/14037fba0.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1404ddc70.h"
#include "unsorted/141737990.h"
#include "unsorted/141bdfc10.h"
#include "unsorted/144951890.h"
#include "unsorted/1449518f0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14586b9a0.h"
#include "unsorted/145bfe220.h"
#include "unsorted/145e86320.h"
#include "unsorted/140057650.h"

uint64_t sub_145b00de0(void)
{
    struct class_1465a1960 *v1;

    v1 = *(ptr_u *)&g_146da82d8;
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(&g_146da82d8, sub_1404ddc70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144951890, sub_145bfe220, sub_1457980f0);
        *(uint64_u *)&g_146da8215 = sub_141bdfc10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145b00e50());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b00e50(void)
{
    return sub_145b00e60();
}

uint64_t sub_145b00e60(void)
{
    struct class_1465a1960 *v1;

    v1 = *(ptr_u *)&g_146da8170;
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(&g_146da8170, sub_1404ddc70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1449518f0, sub_145e86320, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14586b9a0());
    }
    return (uint64_t)v1;
}
