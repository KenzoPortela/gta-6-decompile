#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14592fca0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141426b30.h"
#include "unsorted/142f1ca70.h"
#include "unsorted/142f1ca80.h"
#include "unsorted/142f1cab0.h"
#include "unsorted/142f1cac0.h"

uint64_t sub_14592fca0(void)
{
    return sub_14592fcb0();
}

uint64_t sub_14592fcb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5e620));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5e620)), ((uint64_t)(sub_142f1ca70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1ca80)), ((uint64_t)(sub_142f1cab0)), ((uint64_t)(sub_142f1cac0)));
        *(uint64_u *)&g_146a5e577 = sub_141426b30();
    }
    return (uint64_t)v1;
}
