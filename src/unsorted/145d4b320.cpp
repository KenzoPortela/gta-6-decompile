#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d4b320.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1417bb6c0.h"
#include "unsorted/1432c6c70.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/145a2a1f0.h"

uint64_t sub_145d4b320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b01258));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b01258)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c6c70)), ((uint64_t)(sub_145a2a1f0)), ((uint64_t)(sub_1457e6b20)));
        sub_141293be0(&g_146b01235, 0x9061b3d8);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417bb6c0());
    }
    return (uint64_t)v1;
}
