#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b001a0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1415dbd60.h"
#include "unsorted/1416fe610.h"
#include "unsorted/1420782a0.h"
#include "unsorted/1421bac40.h"
#include "unsorted/142c1e0e0.h"
#include "unsorted/1436811a0.h"
#include "unsorted/143681220.h"

uint64_t sub_145b001a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b74710;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b74710, sub_1408cefd0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1436811a0, sub_1436811d0, sub_140c10490);
        *(uint64_u *)&g_146b746d7 = sub_145b00210();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1415dbd60());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b00210(void)
{
    return sub_145b00220();
}

uint64_t sub_145b00220(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469e8d18;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469e8d18, sub_142c1e0e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420782a0, sub_1421bdf50, sub_140004380);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416fe610());
    }
    return (uint64_t)v1;
}
