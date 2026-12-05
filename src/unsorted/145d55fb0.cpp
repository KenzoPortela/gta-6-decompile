#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d55fb0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141523b60.h"
#include "unsorted/1433dc380.h"
#include "unsorted/1433dc520.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/145946970.h"

uint64_t sub_145d55fb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1f5a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1f5a0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433dc380)), ((uint64_t)(sub_145946970)), ((uint64_t)(sub_1457e6b20)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141523b60());
    }
    return (uint64_t)v1;
}
