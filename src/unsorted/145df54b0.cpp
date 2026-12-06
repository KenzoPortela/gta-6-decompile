#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145df54b0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/144288300.h"
#include "unsorted/144288310.h"
#include "unsorted/144288340.h"
#include "unsorted/145885ea0.h"

uint64_t sub_145df54b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cb8e88;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cb8e88, class_1465c3720__vf1);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144288310, sub_144288340, sub_140004380);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145885ea0());
    }
    return (uint64_t)v1;
}
