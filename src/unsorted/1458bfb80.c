#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bfb80.h"
#include "unsorted/140057650.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14434a8b0.h"
#include "unsorted/145896f10.h"

uint64_t sub_1458bfb80(void)
{
    return sub_1458bfb90();
}

uint64_t sub_1458bfb90(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ce43a0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ce43a0, sub_1407b9740);
        *(uint64_u *)&g_146ce4365 = sub_145896f10();
    }
    return (uint64_t)v1;
}
