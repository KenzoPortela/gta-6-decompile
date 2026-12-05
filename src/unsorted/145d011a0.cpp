#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d011a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14132b840.h"
#include "unsorted/1417ac600.h"
#include "unsorted/142cd4960.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145946650.h"

uint64_t sub_145d011a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469fb798));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469fb798)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cd4960)), ((uint64_t)(sub_145946650)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469fb6fb = sub_1417ac600();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14132b840());
    }
    return (uint64_t)v1;
}
