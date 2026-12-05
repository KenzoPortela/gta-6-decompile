#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d47230.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1406d14d0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140ec2ab0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1432e0e40.h"
#include "unsorted/1432e0ea0.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/145a55b50.h"

void sub_145d47230(void)
{
    sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146ae6e40))); return;
}

void sub_145d47240(void)
{
    sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146ae6e60))); return;
}

uint64_t sub_145d47250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ae6fd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ae6fd8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432e0e40)), ((uint64_t)(sub_145a55b50)), ((uint64_t)(sub_1457e6b20)));
        sub_141293be0(&g_146ae6e99, 0x447688f1);
        sub_141293be0(&g_146ae6ec1, 0x91dc6b5f);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140ec2ab0());
    }
    return (uint64_t)v1;
}
