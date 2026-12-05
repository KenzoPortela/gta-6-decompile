#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145890e00.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14277c560.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458131e0.h"
#include "unsorted/145890e70.h"
#include "unsorted/14599c3a0.h"

uint64_t sub_145890e00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690da90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690da90)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14277c560)), ((uint64_t)(sub_14599c3a0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14690da55 = sub_1458131e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145890e70());
    }
    return (uint64_t)v1;
}
