#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf8ac0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/142cee4c0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145d0a190.h"
#include "unsorted/145ec9b30.h"

uint64_t sub_145cf8ac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ee220));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ee220)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d0a190)), ((uint64_t)(sub_145ec9b30)), ((uint64_t)(sub_1457980f0)));
        sub_141293be0(&g_1469ee200, 0xaee5750d);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
