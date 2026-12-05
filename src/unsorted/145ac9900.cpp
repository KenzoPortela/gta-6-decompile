#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ac9900.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141523b60.h"
#include "unsorted/1433dbb70.h"
#include "unsorted/1433dbd10.h"
#include "unsorted/1433de300.h"
#include "unsorted/1433de310.h"
#include "unsorted/1433de380.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/14594eb30.h"

uint64_t sub_145ac9900(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1f7e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1f7e8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433dbb70)), ((uint64_t)(sub_14594eb30)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146b1f76b = sub_145ac9970();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141523b60());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac9970(void)
{
    return sub_145ac9980();
}

uint64_t sub_145ac9980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1eb68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1eb68)), ((uint64_t)(sub_1433de300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433de310)), ((uint64_t)(sub_1433de380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
