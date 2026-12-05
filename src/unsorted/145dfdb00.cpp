#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dfdb00.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1416d8a60.h"
#include "unsorted/1442ee680.h"
#include "unsorted/1456d92f0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145f07ea0.h"

uint64_t sub_145dfdb00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc6d00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc6d00)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442ee680)), ((uint64_t)(sub_145f07ea0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416d8a60());
    }
    return (uint64_t)v1;
}
