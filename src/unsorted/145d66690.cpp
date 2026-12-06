#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d66690.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/14067f6f0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141924350.h"
#include "unsorted/1436191e0.h"
#include "unsorted/14588fbb0.h"
#include "unsorted/1458deb50.h"

uint64_t sub_145d66690(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b60f90;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b60f90, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141924350, sub_143619740, sub_140c10490);
        *(uint64_u *)&g_146b60f21 = sub_14588fbb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458dec50());
    }
    return (uint64_t)v1;
}
