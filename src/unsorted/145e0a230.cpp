#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0a230.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14435bcb0.h"
#include "unsorted/14435bce0.h"
#include "unsorted/14435bd10.h"
#include "unsorted/1458627c0.h"

uint64_t sub_145e0a230(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cd9e88;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cd9e88, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14435bcb0, sub_14435bce0, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458627c0());
    }
    return (uint64_t)v1;
}
