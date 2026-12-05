#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0ae70.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141fff780.h"
#include "unsorted/1422224f0.h"
#include "unsorted/1422f2ca0.h"
#include "unsorted/144350fb0.h"
#include "unsorted/1458dd080.h"

uint64_t sub_145e0ae70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce19e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce19e8)), ((uint64_t)(sub_144350fb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422f2ca0)));
        *(uint64_u *)&g_146ce196b = sub_1458dd100();
    }
    return (uint64_t)v1;
}
