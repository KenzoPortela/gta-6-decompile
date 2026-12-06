#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf5000.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142c2b440.h"
#include "unsorted/1456d9310.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/14582d180.h"
#include "unsorted/145ec5830.h"

uint64_t sub_145cf5000(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469cf1c0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469cf1c0, sub_1407b9740);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142c2b440, sub_145ec5830, sub_1457e6b20);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14582d180());
    }
    return (uint64_t)v1;
}
