#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145acccf0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/142205bd0.h"
#include "unsorted/142222a90.h"
#include "unsorted/14281ef80.h"
#include "unsorted/142ad44f0.h"
#include "unsorted/143b63980.h"
#include "unsorted/145ef9160.h"

uint64_t sub_145acccf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0d428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0d428)), ((uint64_t)(sub_145ef9160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142ad44f0)));
        *(uint64_u *)&g_146c0d3a7 = sub_145accd50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145accd50(void)
{
    return sub_145accd60();
}

uint64_t sub_145accd60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c0d330));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c0d330)), ((uint64_t)(sub_143b63980)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281ef80)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
        sub_141293be0(&g_146c0d2a7, 0x88345877);
    }
    return (uint64_t)v1;
}
