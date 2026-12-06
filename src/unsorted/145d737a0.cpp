#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d737a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141731dd0.h"
#include "unsorted/143739bc0.h"
#include "unsorted/143739ca0.h"

uint64_t sub_145d737a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b84f98;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b84f98, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143739bc0, sub_143739bf0, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141731dd0());
    }
    return (uint64_t)v1;
}
