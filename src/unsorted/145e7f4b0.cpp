#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e7f4b0.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1404ddc90.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/141569e30.h"
#include "unsorted/141737990.h"
#include "unsorted/141a1aea0.h"
#include "unsorted/14494fce0.h"
#include "unsorted/145a67570.h"
#include "unsorted/140057650.h"

uint64_t sub_145e7f4b0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146daf390));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146daf390)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a67570)), ((uint64_t)(sub_14494fce0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146daf067 = sub_141a1aea0();
        *(uint64_u *)&g_146daf0c3 = sub_141a1aea0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141569e30());
    }
    return (uint64_t)v1;
}
