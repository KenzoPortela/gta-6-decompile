#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca4ea0.h"
#include "unsorted/140057650.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141a5bf10.h"
#include "unsorted/1423895a0.h"

uint64_t sub_145ca4ea0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146879940;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146879940, sub_142389e30);
        *(uint64_u *)&g_1468798db = sub_141a5bf10();
    }
    return (uint64_t)v1;
}
