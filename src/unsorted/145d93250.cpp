#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d93250.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143781450.h"
#include "unsorted/1437814b0.h"
#include "unsorted/1458323f0.h"
#include "unsorted/145d93880.h"
#include "unsorted/145eef560.h"
#include "unsorted/145eef570.h"

uint64_t sub_145d93250(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bc60d0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bc60d0, sub_145eef560);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143781450, sub_145eef570, sub_145d93880);
        *(uint64_u *)&g_146bc6053 = sub_1458326f0();
    }
    return (uint64_t)v1;
}
