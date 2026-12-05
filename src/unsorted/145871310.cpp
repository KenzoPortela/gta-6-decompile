#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145871310.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/14067f5f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14197a6e0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145871370.h"
#include "unsorted/145ccbe70.h"

uint64_t sub_145871310(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690d818));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690d818)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14197a6e0)), ((uint64_t)(sub_145ccbe70)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145871370());
    }
    return (uint64_t)v1;
}
