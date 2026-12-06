#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e7ea30.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141569e30.h"
#include "unsorted/144952270.h"
#include "unsorted/1457f6e20.h"
#include "unsorted/145e863c0.h"

uint64_t sub_145e7ea30(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146da51d8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146da51d8, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145e863c0, sub_144952270, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141569e30());
    }
    return (uint64_t)v1;
}
