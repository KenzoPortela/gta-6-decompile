#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cb8e20.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140e44d30.h"
#include "unsorted/141293be0.h"
#include "unsorted/142647f00.h"
#include "unsorted/1458178e0.h"
#include "unsorted/145818c30.h"
#include "unsorted/145af9280.h"

uint64_t sub_145cb8e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a50df8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a50df8)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145af9280)), ((uint64_t)(sub_142647f00)), ((uint64_t)(sub_140c10490)));
        sub_141293be0(&g_1468c24a9, 0xfa84c3fc);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}
