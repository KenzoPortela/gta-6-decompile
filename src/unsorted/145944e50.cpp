#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145944e50.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141186f90.h"
#include "unsorted/142ae7860.h"
#include "unsorted/145944ec0.h"
#include "unsorted/145cec510.h"

uint64_t sub_145944e50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146985680));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146985680)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cec510)), ((uint64_t)(sub_142ae7860)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146985647 = sub_145944ec0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}
