#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0aa60.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/14095c7a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141fab810.h"
#include "unsorted/1422d2be0.h"
#include "unsorted/144352790.h"
#include "unsorted/145892480.h"

uint64_t sub_145e0aa60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cdf7c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cdf7c0)), ((uint64_t)(sub_144352790)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab810)), ((uint64_t)(sub_14095c7a0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146cdf781 = sub_145892480();
    }
    return (uint64_t)v1;
}
