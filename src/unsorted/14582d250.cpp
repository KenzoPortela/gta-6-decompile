#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14582d250.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140a98680.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1419db510.h"
#include "unsorted/142ef1510.h"
#include "unsorted/14582d2c0.h"

uint64_t sub_14582d250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a72208));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a72208)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419db510)), ((uint64_t)(sub_142ef2a40)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a7219d = sub_14582d2c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14582d2c0());
    }
    return (uint64_t)v1;
}
