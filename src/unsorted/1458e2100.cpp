#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458e2100.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1412ff0f0.h"
#include "unsorted/1442cd850.h"
#include "unsorted/1442cd9e0.h"
#include "unsorted/1458e2170.h"

uint64_t sub_1458e2100(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ccb220;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ccb220, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1442cd850, sub_1442cd890, sub_140c10490);
        *(uint64_u *)&g_146ccb1e1 = sub_1458e2170();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412ff0f0());
    }
    return (uint64_t)v1;
}
