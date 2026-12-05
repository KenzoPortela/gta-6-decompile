#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e015b0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1442cc630.h"
#include "unsorted/1458e6df0.h"
#include "unsorted/145a7cad0.h"

uint64_t sub_145e015b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccb7a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccb7a0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a7cad0)), ((uint64_t)(sub_1442cc630)), ((uint64_t)(sub_140c10490)));
        sub_141293be0(&g_146ccb755, 0xa07a1994);
        sub_141293be0(&g_146ccb77d, 0x862c9157);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458e6e80());
    }
    return (uint64_t)v1;
}
