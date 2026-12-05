#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ccb970.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140e44d30.h"
#include "unsorted/141293be0.h"
#include "unsorted/14277bad0.h"
#include "unsorted/1458178e0.h"
#include "unsorted/145818ec0.h"
#include "unsorted/145ba9f30.h"

uint64_t sub_145ccb970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146910690));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146910690)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ba9f30)), ((uint64_t)(sub_14277bad0)), ((uint64_t)(sub_140c10490)));
        sub_141293be0(&g_14690fe9b, 0x467014d6);
        sub_141293be0(&g_14690ffdb, 0x38208c89);
        sub_141293be0(&g_146910003, 0xa1e98a1f);
        sub_141293be0(&g_14691002b, 0x28317d12);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}
