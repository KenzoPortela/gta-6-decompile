#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca56a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14173b000.h"
#include "unsorted/14237fe20.h"

uint64_t sub_145ca56a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687e780));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687e780)), ((uint64_t)(class_1461cad60__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14173b000());
    }
    return (uint64_t)v1;
}
