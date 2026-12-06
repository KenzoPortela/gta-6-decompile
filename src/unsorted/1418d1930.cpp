#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418d1930.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1440968d0.h"

uint64_t sub_1418d1930(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cab118;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cab118, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144097730, sub_144097770, sub_140c10490);
    }
    return (uint64_t)v1;
}
