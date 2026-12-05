#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d02d60.h"
#include "unsorted/140057650.h"
#include "unsorted/140115aa0.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141158c00.h"
#include "unsorted/141293be0.h"
#include "unsorted/142cccc60.h"
#include "unsorted/142ccccd0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145b4bb50.h"

uint64_t sub_145d02d60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469fea78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469fea78)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cccc60)), ((uint64_t)(sub_145b4bb50)), ((uint64_t)(sub_1457980f0)));
        sub_141293be0(&g_1469fe9b3, (uint32_t)sub_140115aa0(((void *)("GENERIC_SHOCKED")), 0));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141158c00());
    }
    return (uint64_t)v1;
}
