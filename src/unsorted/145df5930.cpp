#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145df5930.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/1407b9b30.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1416d8a60.h"
#include "unsorted/1443303f0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145f09ca0.h"

uint64_t sub_145df5930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cbbcf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cbbcf8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1443303f0)), ((uint64_t)(sub_145f09ca0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416d8a60());
    }
    return (uint64_t)v1;
}
