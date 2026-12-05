#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ac6e00.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1412be960.h"
#include "unsorted/1425c6d20.h"
#include "unsorted/142ac5a80.h"
#include "unsorted/142ac5a90.h"
#include "unsorted/142ac5ac0.h"
#include "unsorted/142ac5ad0.h"
#include "unsorted/145ceb1c0.h"

uint64_t sub_145ac6e00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469aa518));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469aa518)), ((uint64_t)(sub_142ac5a80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ceb1c0)), ((uint64_t)(sub_142ac5a90)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469aa49b = sub_145ac6e70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac6e70(void)
{
    return sub_145ac6e80();
}

uint64_t sub_145ac6e80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469aa448));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469aa448)), ((uint64_t)(sub_142ac5ac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c6d20)), ((uint64_t)(sub_142ac5ad0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
