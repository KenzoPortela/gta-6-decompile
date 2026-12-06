#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b063f0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1410424f0.h"
#include "unsorted/1411cd930.h"
#include "unsorted/141fab750.h"
#include "unsorted/142079020.h"
#include "unsorted/142205bd0.h"
#include "unsorted/143b570e0.h"
#include "unsorted/143b57190.h"
#include "unsorted/143b5caf0.h"
#include "unsorted/14589c9f0.h"

uint64_t sub_145b063f0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c10d98;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c10d98, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142079020, sub_143b570e0, sub_140c10490);
        *(uint64_u *)&g_146c10d1c = sub_145b06460();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14589cae0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b06460(void)
{
    return sub_145b06470();
}

uint64_t sub_145b06470(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c10c98;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c10c98, sub_143b5caf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fab750, sub_1422071a0, sub_140004380);
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2, (uint64_t)(160), (uint64_t)(sub_140004380));
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
