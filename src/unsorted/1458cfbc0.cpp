#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458cfbc0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140e1f9f0.h"
#include "unsorted/1432c56f0.h"
#include "unsorted/1432c5740.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/1458cfc30.h"
#include "unsorted/145d4c870.h"

uint64_t sub_1458cfbc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b02908));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b02908)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c56f0)), ((uint64_t)(sub_145d4c870)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146b028cb = sub_1458cfc30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}
