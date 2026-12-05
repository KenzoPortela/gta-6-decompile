#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458fc430.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/14097a0d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1432c3230.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458fc490.h"
#include "unsorted/145ed80d0.h"

uint64_t sub_1458fc430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b05a60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b05a60)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c3230)), ((uint64_t)(sub_145ed80d0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458fc490());
    }
    return (uint64_t)v1;
}
