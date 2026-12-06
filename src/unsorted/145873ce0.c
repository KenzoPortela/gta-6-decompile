#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145873ce0.h"
#include "unsorted/140057650.h"
#include "unsorted/14067edf0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14130d300.h"
#include "unsorted/142379480.h"
#include "unsorted/1458178e0.h"

uint64_t sub_145873ce0(void)
{
    return sub_145873d10();
}

uint64_t sub_145873cf0(void)
{
    return sub_145873d50();
}

struct class_14659e650 *sub_145873d00(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146886400;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146886400, sub_1458178e0);
    }
    return v1;
}

struct class_14659e650 *sub_145873d10(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468860e0;
    if (v1 == NULL) {
        return sub_140c884b0(&g_1468860e0, sub_14067edf0);
    }
    return v1;
}

uint64_t sub_145873d50(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146886298;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146886298, sub_14067edf0);
        *(uint64_u *)&g_146886259 = sub_14130d300();
    }
    return (uint64_t)v1;
}
