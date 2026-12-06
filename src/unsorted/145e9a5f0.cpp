#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e9a5f0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140d859a0.h"
#include "unsorted/143131f50.h"
#include "unsorted/144ca45d0.h"
#include "unsorted/145861380.h"

uint64_t sub_145e9a5f0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146dec940;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146dec940, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144ca45d0, sub_144ca4620, sub_140c10490);
        *(uint64_u *)&g_146dec8d9 = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458613f0());
    }
    return (uint64_t)v1;
}
