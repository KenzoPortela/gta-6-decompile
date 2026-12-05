#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0ccf0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142d194c0.h"
#include "unsorted/142d1b230.h"
#include "unsorted/142d1b580.h"
#include "unsorted/1457696a0.h"
#include "unsorted/145bf3640.h"

uint64_t sub_145d0ccf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a1de58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a1de58)), ((uint64_t)(sub_142d194c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145bf3640)), ((uint64_t)(sub_142d1b230)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457696a0());
    }
    return (uint64_t)v1;
}
