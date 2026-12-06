#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145afd530.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141a20500.h"
#include "unsorted/142055450.h"
#include "unsorted/142513000.h"
#include "unsorted/143761c60.h"
#include "unsorted/143761e90.h"
#include "unsorted/143761ea0.h"
#include "unsorted/1457dcbc0.h"
#include "unsorted/1458779f0.h"
#include "unsorted/1458f38c0.h"

uint64_t sub_145afd530(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bafc80;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bafc80, sub_140a982a0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1458779f0, sub_143761cd0, sub_142513800);
        *(uint64_u *)&g_146bafbd5 = sub_145afd5a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458f38c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afd5a0(void)
{
    return sub_145afd5b0();
}

uint64_t sub_145afd5b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146baf818;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146baf818, sub_143761e90);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143761ea0, sub_142055450, sub_140004380);
        *(uint64_u *)&g_146baf7df = sub_141a20500();
    }
    return (uint64_t)v1;
}
