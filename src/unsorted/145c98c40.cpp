#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c98c40.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/14130d300.h"
#include "unsorted/1422d2020.h"
#include "unsorted/1422d2030.h"

uint64_t sub_145c98c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684f5d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684f5d0)), ((uint64_t)(class_14619c660__vf8)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422d2030)), ((uint64_t)(sub_1422d2060)), ((uint64_t)(sub_140004380)));
        sub_141293be0(&g_14684f5af, 0x3cf08fea);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14130d300());
    }
    return (uint64_t)v1;
}
