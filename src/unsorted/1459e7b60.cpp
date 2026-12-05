#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459e7b60.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141743390.h"
#include "unsorted/1442f6c70.h"
#include "unsorted/1442f6d20.h"
#include "unsorted/1442f6d30.h"
#include "unsorted/1442f6d60.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145a8b190.h"

uint64_t sub_1459e7b60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc5fe8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc5fe8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442f6c70)), ((uint64_t)(sub_145a8b190)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cc5ed9 = sub_1459e7be0();
        *(uint64_u *)&g_146cc5f6c = sub_1459e7be0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141743390());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e7be0(void)
{
    return sub_1459e7bf0();
}

uint64_t sub_1459e7bf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc5e70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc5e70)), ((uint64_t)(sub_1442f6d20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442f6d30)), ((uint64_t)(sub_1442f6d60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
