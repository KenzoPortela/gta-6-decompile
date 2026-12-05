#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0c710.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1414f3040.h"
#include "unsorted/14173f660.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145872440.h"
#include "unsorted/145d0d280.h"

uint64_t sub_145d0c710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a14c80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a14c80)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14173f660)), ((uint64_t)(sub_145d0d280)), ((uint64_t)(sub_1457980f0)));
        sub_141293be0(&g_146a14c07, 0x170a35b6);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145872440());
    }
    return (uint64_t)v1;
}
