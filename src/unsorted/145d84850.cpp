#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d84850.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141556a40.h"
#include "unsorted/14370ed40.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145d87c90.h"
#include "unsorted/145eea610.h"

uint64_t sub_145d84850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ba3538));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ba3538)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d87c90)), ((uint64_t)(sub_145eea610)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141556a40());
    }
    return (uint64_t)v1;
}
