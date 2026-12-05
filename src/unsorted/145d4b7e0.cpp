#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d4b7e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/1407e1460.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140e1f9f0.h"
#include "unsorted/1432c5cb0.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/145849310.h"
#include "unsorted/145ed8210.h"

uint64_t sub_145d4b7e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b026d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b026d0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c5cb0)), ((uint64_t)(sub_145ed8210)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146b02587 = sub_145849310();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}
