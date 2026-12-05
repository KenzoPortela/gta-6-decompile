#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d04f20.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14132b840.h"
#include "unsorted/142cc3830.h"
#include "unsorted/142cc3890.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145ec69a0.h"

uint64_t sub_145d04f20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a02058));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a02058)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cc3830)), ((uint64_t)(sub_145ec69a0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14132b840());
    }
    return (uint64_t)v1;
}
