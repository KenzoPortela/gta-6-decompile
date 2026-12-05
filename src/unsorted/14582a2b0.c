#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14582a2b0.h"
#include "unsorted/140057650.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/14434f3c0.h"

uint64_t sub_14582a2b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ce2528;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ce2528, sub_140979f70);
        sub_141293be0(&g_146ce24dd, 0x8451f94f);
        sub_141293be0(&g_146ce2505, 0x2e8ffceb);
    }
    return (uint64_t)v1;
}
