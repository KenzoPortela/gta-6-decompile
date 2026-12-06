#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e102b0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1420ccca0.h"
#include "unsorted/144399d40.h"
#include "unsorted/144399d90.h"

uint64_t sub_145e102b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ce6588;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ce6588, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420ccca0, sub_144399d40, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
