#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d483a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140ec2ab0.h"
#include "unsorted/1432de6c0.h"
#include "unsorted/1432de730.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/145ed9020.h"

uint64_t sub_145d483a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aeb9c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aeb9c8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432de6c0)), ((uint64_t)(sub_145ed9020)), ((uint64_t)(sub_1457e6b20)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140ec2ab0());
    }
    return (uint64_t)v1;
}
