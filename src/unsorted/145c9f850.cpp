#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c9f850.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14130d300.h"
#include "unsorted/1422224f0.h"
#include "unsorted/1422f2c90.h"
#include "unsorted/1422f2ca0.h"
#include "unsorted/145ca0a70.h"

uint64_t sub_145c9f850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685c368));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685c368)), ((uint64_t)(sub_1422f2c90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ca0a70)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422f2ca0)));
        *(uint64_u *)&g_14685c2eb = sub_14130d300();
    }
    return (uint64_t)v1;
}
