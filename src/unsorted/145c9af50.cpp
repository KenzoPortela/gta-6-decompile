#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c9af50.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141b37ba0.h"
#include "unsorted/1422a5ae0.h"
#include "unsorted/1422a5af0.h"
#include "unsorted/14588cbd0.h"

uint64_t sub_145c9af50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468563d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468563d0)), ((uint64_t)(sub_1422a5ae0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14588cbd0)), ((uint64_t)(sub_1422a5af0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141b37ba0());
    }
    return (uint64_t)v1;
}
