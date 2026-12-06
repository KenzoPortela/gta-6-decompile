#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e9a670.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143131ce0.h"
#include "unsorted/144ca40f0.h"
#include "unsorted/145861470.h"

uint64_t sub_145e9a670(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146deca20;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146deca20, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144ca4460, sub_144ca4490, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458614e0());
    }
    return (uint64_t)v1;
}
