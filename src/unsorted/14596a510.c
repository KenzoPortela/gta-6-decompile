#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14596a510.h"
#include "unsorted/140057650.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/14478ab50.h"

uint64_t sub_14596a510(void)
{
    return sub_14596a520();
}

uint64_t sub_14596a520(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d797d8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d797d8, sub_14067edf0);
        sub_141293be0(&g_146d79789, 0x2e8ffceb);
    }
    return (uint64_t)v1;
}
