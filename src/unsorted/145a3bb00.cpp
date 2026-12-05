#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a3bb00.h"
#include "unsorted/140057650.h"
#include "unsorted/1403464b0.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144350fd0.h"
#include "unsorted/1457d2e50.h"
#include "unsorted/1458dd080.h"
#include "unsorted/145abe880.h"

uint64_t sub_145a3bb00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce1730));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce1730)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145abe880)), ((uint64_t)(sub_144351280)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ce15ec = sub_1457d2e50();
        *(uint64_u *)&g_146ce16b4 = sub_145a3bb80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458dd100());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3bb80(void)
{
    return sub_145a3bb00();
}
