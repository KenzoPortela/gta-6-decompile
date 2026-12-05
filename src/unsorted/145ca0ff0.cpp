#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca0ff0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141a5bf10.h"
#include "unsorted/142357410.h"

uint64_t sub_145ca0ff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468607c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468607c8)), ((uint64_t)(sub_142357450)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142357460)), ((uint64_t)(sub_142357490)), ((uint64_t)(sub_1423574a0)));
        *(uint64_u *)&g_14686048d = sub_141a5bf10();
    }
    return (uint64_t)v1;
}
