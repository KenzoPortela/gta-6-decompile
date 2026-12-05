#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dac550.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143303480.h"
#include "unsorted/143c87b70.h"
#include "unsorted/145949e70.h"
#include "unsorted/145b2e2c0.h"
#include "unsorted/145efc380.h"

uint64_t sub_145dac550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2a0f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2a0f8)), ((uint64_t)(sub_145efc380)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433036f0)), ((uint64_t)(sub_143303730)), ((uint64_t)(sub_143c87b70)));
        *(uint64_u *)&g_146c2a0bb = sub_145949ef0();
    }
    return (uint64_t)v1;
}
