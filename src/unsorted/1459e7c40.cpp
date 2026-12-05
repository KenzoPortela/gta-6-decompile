#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459e7c40.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140a98600.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141743390.h"
#include "unsorted/1442f3630.h"
#include "unsorted/1442f5e40.h"
#include "unsorted/1442f5e50.h"
#include "unsorted/1442f5e80.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145a9ec30.h"

uint64_t sub_1459e7c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc63e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc63e8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442f3630)), ((uint64_t)(sub_145a9ec30)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cc62d9 = sub_1459e7cc0();
        *(uint64_u *)&g_146cc636c = sub_1459e7cc0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141743390());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e7cc0(void)
{
    return sub_1459e7cd0();
}

uint64_t sub_1459e7cd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc6280));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc6280)), ((uint64_t)(sub_1442f5e40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442f5e50)), ((uint64_t)(sub_1442f5e80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
