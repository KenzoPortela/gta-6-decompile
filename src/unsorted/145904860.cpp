#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145904860.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1422c3530.h"
#include "unsorted/1423fd5c0.h"
#include "unsorted/1423fd5f0.h"
#include "unsorted/143552c10.h"

uint64_t sub_145904860(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b54f38;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b54f38, sub_143554210);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1423fd5c0, sub_1423fd5f0, sub_143554220);
        *(uint64_u *)&g_146b54c5d = sub_1459048f0();
        *(uint64_u *)&g_146b54d25 = sub_1459048e0();
        *(uint64_u *)&g_146b54ded = sub_1459048e0();
        *(uint64_u *)&g_146b54eb5 = sub_1459048e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459048e0(void)
{
    return sub_145904900();
}

uint64_t sub_1459048f0(void)
{
    return sub_145904950();
}

uint64_t sub_145904900(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b54b20;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b54b20, sub_143554930);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143554940, sub_143554970, sub_1422c3530);
    }
    return (uint64_t)v1;
}

uint64_t sub_145904950(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b54be0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b54be0, sub_143554880);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143554890, sub_1435548c0, sub_1422c3530);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459048e0());
    }
    return (uint64_t)v1;
}
