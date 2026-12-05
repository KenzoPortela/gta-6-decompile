#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458137f0.h"
#include "unsorted/140057650.h"
#include "unsorted/1401ebaa0.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141fc3b60.h"
#include "unsorted/142ae4090.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/145813860.h"
#include "unsorted/145cec0f0.h"

uint64_t sub_1458137f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146990980));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146990980)), ((uint64_t)(sub_1401ebaa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc3b60)), ((uint64_t)(sub_145cec0f0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146990903 = sub_145813860();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145813860());
    }
    return (uint64_t)v1;
}
