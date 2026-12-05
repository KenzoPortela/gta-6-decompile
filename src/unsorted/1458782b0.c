#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458782b0.h"
#include "unsorted/140057650.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/14434eb60.h"

uint64_t sub_1458782b0(void)
{
    return sub_1458782c0();
}

uint64_t sub_1458782c0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ce2898;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ce2898, sub_140979f70);
        sub_141293be0(&g_146ce2749, 0x5df6371f);
        sub_141293be0(&g_146ce2771, 0x8451f94f);
        sub_141293be0(&g_146ce2799, 0x8451f94f);
        sub_141293be0(&g_146ce27c1, 0x8451f94f);
        sub_141293be0(&g_146ce27e9, 0x2e8ffceb);
    }
    return (uint64_t)v1;
}
