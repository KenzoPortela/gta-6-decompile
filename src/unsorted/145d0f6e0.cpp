#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0f6e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/142dd2280.h"
#include "unsorted/1456eb670.h"
#include "unsorted/145869740.h"
#include "unsorted/145872980.h"

uint64_t sub_145d0f6e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a27f78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a27f78)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145872980)), ((uint64_t)(sub_142dd2280)), ((uint64_t)(sub_140c10490)));
        sub_141293be0(&g_146a27dd0, 0xcf1e51de);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145869740());
    }
    return (uint64_t)v1;
}
