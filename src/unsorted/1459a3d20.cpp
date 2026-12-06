#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459a3d20.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144618670.h"
#include "unsorted/144618800.h"
#include "unsorted/144618810.h"
#include "unsorted/144618840.h"

uint64_t sub_1459a3d20(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d43280;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d43280, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144618670, sub_1446186c0, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459a3d80());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a3d80(void)
{
    return sub_1459a3d90();
}

uint64_t sub_1459a3d90(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d43228;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d43228, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144618810, sub_144618840, sub_140c10490);
    }
    return (uint64_t)v1;
}
