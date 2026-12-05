#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d1a380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/142f1c270.h"
#include "unsorted/1456e1b00.h"
#include "unsorted/145829900.h"
#include "unsorted/145d21580.h"

uint64_t sub_145d1a380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a5fc38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a5fc38)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d21580)), ((uint64_t)(sub_142f1c270)), ((uint64_t)(sub_140c10490)));
        sub_141293be0(&g_146a5fc13, 0x6e3c5c6b);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145829900());
    }
    return (uint64_t)v1;
}
