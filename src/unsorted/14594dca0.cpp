#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14594dca0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1404ddc70.h"
#include "unsorted/1404ddd70.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/141522460.h"
#include "unsorted/1429607f0.h"
#include "unsorted/1458f7be0.h"

uint64_t sub_14594dca0(void)
{
    return sub_14594dcb0();
}

uint64_t sub_14594dcb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694e8c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694e8c8)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141522460)), ((uint64_t)(sub_1429607f0)), ((uint64_t)(sub_140c10490)));
        sub_141293be0(&g_14694e8a5, 0xe4df46d5);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458f7be0());
    }
    return (uint64_t)v1;
}
