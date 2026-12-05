#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d62830.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1411ffa80.h"
#include "unsorted/141293be0.h"
#include "unsorted/143610870.h"
#include "unsorted/1436108d0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145d65d30.h"

uint64_t sub_145d62830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b5c480));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b5c480)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143610870)), ((uint64_t)(sub_145d65d30)), ((uint64_t)(sub_1457980f0)));
        sub_141293be0(&g_146b5c361, 0x2da8d93a);
        sub_141293be0(&g_146b5c389, 0xca21928e);
        sub_141293be0(&g_146b5c3dd, 0x959fffc);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}
