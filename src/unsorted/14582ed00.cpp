#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14582ed00.h"
#include "unsorted/140057650.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1431701b0.h"
#include "unsorted/14582ed70.h"

uint64_t sub_14582ed00(void)
{
    return sub_14582ed10();
}

uint64_t sub_14582ed10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abb0a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abb0a8)), ((uint64_t)(sub_140a64340)));
        *(uint64_u *)&g_146abb011 = sub_14582ed70();
        *(uint64_u *)&g_146abb06d = sub_14582ed70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14582ed70());
    }
    return (uint64_t)v1;
}
