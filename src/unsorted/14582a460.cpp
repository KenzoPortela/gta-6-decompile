#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14582a460.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1403b4ce0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141ac56a0.h"
#include "unsorted/14364d160.h"

uint64_t sub_14582a460(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b67f10;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b67f10, sub_1403b4ce0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14364d160, sub_14364d190, sub_140c10490);
        *(uint64_u *)&g_146b67ed7 = sub_141ac56a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141ac56a0());
    }
    return (uint64_t)v1;
}
