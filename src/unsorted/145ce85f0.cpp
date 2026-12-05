#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce85f0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1412be960.h"
#include "unsorted/142ac6370.h"
#include "unsorted/142ac6380.h"
#include "unsorted/1458663e0.h"

uint64_t sub_145ce85f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a6a60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a6a60)), ((uint64_t)(sub_142ac6370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458663e0)), ((uint64_t)(sub_142ac6380)), ((uint64_t)(sub_140004380)));
        sub_141293be0(&g_1469a6a39, 0x9f5ed20c);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}
