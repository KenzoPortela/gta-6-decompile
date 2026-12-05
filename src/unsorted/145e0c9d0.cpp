#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0c9d0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/14434b390.h"
#include "unsorted/14434b3c0.h"
#include "unsorted/14434b400.h"
#include "unsorted/14596aeb0.h"

uint64_t sub_145e0c9d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce4128));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce4128)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14434b390)), ((uint64_t)(sub_14434b3c0)), ((uint64_t)(sub_140c10490)));
        sub_141293be0(&g_146ce4103, 0x8451f94f);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14596aeb0());
    }
    return (uint64_t)v1;
}
