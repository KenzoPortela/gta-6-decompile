#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca27d0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14179d390.h"
#include "unsorted/14232c390.h"
#include "unsorted/14232c3a0.h"
#include "unsorted/14232c3b0.h"
#include "unsorted/145982720.h"

uint64_t sub_145ca27d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146868c60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146868c60)), ((uint64_t)(class_1461bed90__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14179d390)), ((uint64_t)(sub_14232c3a0)), ((uint64_t)(sub_14232c3b0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145982780());
    }
    return (uint64_t)v1;
}
