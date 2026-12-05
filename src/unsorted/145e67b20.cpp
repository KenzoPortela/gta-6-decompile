#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e67b20.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141a3ee80.h"
#include "unsorted/1445ff0d0.h"
#include "unsorted/1457696d0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145e68760.h"

uint64_t sub_145e67b20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6dc38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6dc38)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445ff0d0)), ((uint64_t)(sub_145e68760)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d6dbfb = sub_141a3ee80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457696d0());
    }
    return (uint64_t)v1;
}
