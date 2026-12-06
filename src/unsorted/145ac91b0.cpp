#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ac91b0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140e1f9f0.h"
#include "unsorted/141f7a630.h"
#include "unsorted/1432c7df0.h"
#include "unsorted/1432c7e50.h"
#include "unsorted/143b99c30.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/145a176c0.h"

uint64_t sub_145ac91b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146aff480;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146aff480, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1432c7df0, sub_145a176c0, sub_1457e6b20);
        *(uint64_u *)&g_146aff405 = sub_145ac9220();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac9220(void)
{
    return sub_145ac9230();
}

uint64_t sub_145ac9230(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c1eb50;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c1eb50, sub_143b99c30);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141f7a630, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}
