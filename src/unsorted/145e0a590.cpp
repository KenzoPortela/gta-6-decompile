#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0a590.h"
#include "unsorted/140057650.h"
#include "unsorted/14037fb80.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1443537c0.h"
#include "unsorted/1443537f0.h"
#include "unsorted/145901ef0.h"

uint64_t sub_145e0a590(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146dbf0d0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146dbf0d0, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(class_1465eaf10__vf2, sub_1443537f0, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459026c0());
    }
    return (uint64_t)v1;
}
