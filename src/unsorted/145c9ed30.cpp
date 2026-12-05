#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c9ed30.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142300eb0.h"
#include "unsorted/142300ec0.h"
#include "unsorted/142300ed0.h"
#include "unsorted/1457d2d60.h"
#include "unsorted/145806b30.h"
#include "unsorted/14586e090.h"

uint64_t sub_145c9ed30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468597b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468597b0)), ((uint64_t)(sub_142300eb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145806b30)), ((uint64_t)(sub_142300ec0)), ((uint64_t)(sub_142300ed0)));
        *(uint64_u *)&g_146859773 = sub_1457d2d60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14586e1e0());
    }
    return (uint64_t)v1;
}
