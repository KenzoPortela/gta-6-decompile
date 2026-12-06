#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e7aa30.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140c90520.h"
#include "unsorted/1448c5670.h"
#include "unsorted/1448c56c0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145e7dd00.h"

uint64_t sub_145e7aa30(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146dd7da0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146dd7da0, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1448c5670, sub_145e7dda0, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}
