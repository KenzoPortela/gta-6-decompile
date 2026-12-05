#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0d260.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1443496b0.h"
#include "unsorted/1443496e0.h"
#include "unsorted/144349730.h"
#include "unsorted/145774750.h"
#include "unsorted/1458c8780.h"
#include "unsorted/14595d180.h"

uint64_t sub_145e0d260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce5350));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce5350)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1443496b0)), ((uint64_t)(sub_1443496e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ce525d = sub_1458c8780();
        *(uint64_u *)&g_146ce52b9 = sub_145774750();
        *(uint64_u *)&g_146ce5315 = sub_14595d190();
        sub_141293be0(&g_146ce5219, 0x8451f94f);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14595d180());
    }
    return (uint64_t)v1;
}
