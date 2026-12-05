#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de3560.h"
#include "unsorted/140057650.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1417433c0.h"
#include "unsorted/14409bad0.h"

uint64_t sub_145de3560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146caa570));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146caa570)), ((uint64_t)(sub_14409bad0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417433c0());
    }
    return (uint64_t)v1;
}
