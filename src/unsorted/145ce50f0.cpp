#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce50f0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140435740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141f6aea0.h"
#include "unsorted/142222700.h"
#include "unsorted/1422f0180.h"
#include "unsorted/142ad8420.h"

uint64_t sub_145ce50f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146992210));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146992210)), ((uint64_t)(sub_142ad8420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f0180)), ((uint64_t)(sub_141f6aea0)), ((uint64_t)(sub_142222700)));
        *(uint64_u *)&g_1469921d4 = sub_140435740();
    }
    return (uint64_t)v1;
}
