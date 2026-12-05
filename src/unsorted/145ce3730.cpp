#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce3730.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141186f90.h"
#include "unsorted/141293be0.h"
#include "unsorted/142ae5f20.h"
#include "unsorted/142ae5f60.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1459e0670.h"

uint64_t sub_145ce3730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698a5f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698a5f0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae5f20)), ((uint64_t)(sub_1459e0670)), ((uint64_t)(sub_1457980f0)));
        sub_141293be0(&g_14698a5a7, 0x1a4f366e);
        sub_141293be0(&g_14698a5cf, 0xa8b51859);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}
