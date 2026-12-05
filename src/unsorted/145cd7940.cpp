#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd7940.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14190fa50.h"
#include "unsorted/142513000.h"
#include "unsorted/1429282b0.h"
#include "unsorted/1429282f0.h"
#include "unsorted/14581f650.h"

uint64_t sub_145cd7940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146949660));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146949660)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14190fa50)), ((uint64_t)(sub_1429282b0)), ((uint64_t)(sub_142513800)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14581f650());
    }
    return (uint64_t)v1;
}
