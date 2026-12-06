#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145caf140.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407b9740.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142513000.h"
#include "unsorted/142514ed0.h"
#include "unsorted/142514f30.h"
#include "unsorted/1458e1cf0.h"
#include "unsorted/145caf590.h"

uint64_t sub_145caf140(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468aabf0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468aabf0, sub_1407b9740);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145caf590, sub_142514ed0, sub_142513800);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458e1cf0());
    }
    return (uint64_t)v1;
}
