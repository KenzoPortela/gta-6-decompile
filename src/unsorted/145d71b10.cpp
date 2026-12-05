#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d71b10.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1416422c0.h"
#include "unsorted/142513000.h"
#include "unsorted/1436cb8d0.h"
#include "unsorted/145d73240.h"

uint64_t sub_145d71b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d319e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d319e8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d73240)), ((uint64_t)(sub_1436cbd20)), ((uint64_t)(sub_142513800)));
        sub_141293be0(&g_146b83679, 0x4a05fdf3);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416422c0());
    }
    return (uint64_t)v1;
}
