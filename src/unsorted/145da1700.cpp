#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145da1700.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141186f90.h"
#include "unsorted/141293be0.h"
#include "unsorted/143b636b0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145da1c00.h"
#include "unsorted/145ef90b0.h"

uint64_t sub_145da1700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0df78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0df78)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145da1c00)), ((uint64_t)(sub_145ef90b0)), ((uint64_t)(sub_1457980f0)));
        sub_141293be0(&g_146c0df57, 0x8f9e732a);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}
