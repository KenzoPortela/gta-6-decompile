#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca5080.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1423894c0.h"
#include "unsorted/1423894d0.h"
#include "unsorted/1458343b0.h"

uint64_t sub_145ca5080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687a628));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687a628)), ((uint64_t)(class_1461cc2c0__vf7)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423894d0)), ((uint64_t)(sub_142389510)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458343b0());
    }
    return (uint64_t)v1;
}
