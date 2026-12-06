#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf2310.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141fcc910.h"
#include "unsorted/142beab70.h"
#include "unsorted/142beab90.h"
#include "unsorted/145819a80.h"

uint64_t sub_145cf2310(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469c9480;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469c9480, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fcc910, sub_142beab70, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145819a90());
    }
    return (uint64_t)v1;
}
