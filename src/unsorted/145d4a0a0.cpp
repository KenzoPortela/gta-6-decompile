#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d4a0a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140e1f9f0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1432cfb40.h"
#include "unsorted/1432cfdf0.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/145a2e780.h"

uint64_t sub_145d4a0a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af8b58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af8b58)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432cfb40)), ((uint64_t)(sub_145a2e780)), ((uint64_t)(sub_1457e6b20)));
        sub_141293be0(&g_146af811b, 0xe4df46d5);
        sub_141293be0(&g_146af8143, 0xe4df46d5);
        sub_141293be0(&g_146af816b, 0xe4df46d5);
        sub_141293be0(&g_146af8193, 0xe4df46d5);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}
