#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427d1020.h"
#include "unsorted/140128cb0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/1406d14d0.h"
#include "unsorted/1427cec90.h"
#include "unsorted/1427efd10.h"
#include "unsorted/143ebf590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

struct s_144fd9d80_16 *sub_1427d1020(void)
{
    uint64_t v1;
    struct s_144fd9d80_16 *v2;
    uint64_t local_10;

    sub_1427efd10(&g_1478acc88);
    v1 = *(uint64_u *)&g_1478acc90;
    sub_144fc9930(&local_10, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_10);
    *(uint64_u *)&g_1478acc90 = 0;
    return v2;
}

uint64_t sub_1427d1070(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478ad198))->dtor();
}

uint64_t sub_1427d1080(void)
{
    return sub_1406d14d0(&g_146918080);
}

uint64_t sub_1427d1090(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478ad870))->dtor();
}

uint64_t sub_1427d10a0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1478ad8a8))->dtor();
}
