#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d4b620.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1417bb6c0.h"
#include "unsorted/1432c66e0.h"
#include "unsorted/1432c6740.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/1458cfca0.h"
#include "unsorted/145bb94a0.h"

uint64_t sub_145d4b620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b020c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b020c8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c66e0)), ((uint64_t)(sub_145bb94a0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146b01d89 = sub_1458cfca0();
        *(uint64_u *)&g_146b01e0d = sub_140435740();
        *(uint64_u *)&g_146b01e69 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417bb6c0());
    }
    return (uint64_t)v1;
}
