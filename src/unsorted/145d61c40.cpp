#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d61c40.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1436133b0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458eb2c0.h"
#include "unsorted/145a17800.h"

uint64_t sub_145d61c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b59e98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b59e98)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436133b0)), ((uint64_t)(sub_145a17800)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458eb2c0());
    }
    return (uint64_t)v1;
}
