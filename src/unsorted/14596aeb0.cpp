#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14596aeb0.h"
#include "unsorted/140057650.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/14434b400.h"
#include "unsorted/1458a77d0.h"

uint64_t sub_14596aeb0(void)
{
    return sub_14596aec0();
}

uint64_t sub_14596aec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce3f40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce3f40)), ((uint64_t)(sub_140a982a0)));
        sub_141293be0(&g_146ce3e95, 0x8451f94f);
        sub_141293be0(&g_146ce3ebd, 0x8451f94f);
        sub_141293be0(&g_146ce3ee5, 0x2e8ffceb);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a77d0());
    }
    return (uint64_t)v1;
}
