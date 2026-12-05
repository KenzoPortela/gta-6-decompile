#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ccccd0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/14135a7f0.h"
#include "unsorted/1422f0ae0.h"
#include "unsorted/1427e7f40.h"
#include "unsorted/1458627f0.h"

uint64_t sub_145ccccd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146917348));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146917348)), ((uint64_t)(sub_1427e8050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458627f0)), ((uint64_t)(sub_1427e8060)), ((uint64_t)(sub_1422f0ae0)));
        sub_141293be0(&g_1469172ca, 0x77d60027);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}
