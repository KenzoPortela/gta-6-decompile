#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591d150.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142d194c0.h"
#include "unsorted/142d19ce0.h"
#include "unsorted/142d19d10.h"
#include "unsorted/14591d1b0.h"
#include "unsorted/145d0d110.h"

uint64_t sub_14591d150(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a1e368;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a1e368, sub_142d194c0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145d0d110, sub_142d19ce0, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591d1b0());
    }
    return (uint64_t)v1;
}
