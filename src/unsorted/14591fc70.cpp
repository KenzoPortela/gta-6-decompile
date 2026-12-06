#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591fc70.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1448ca7f0.h"
#include "unsorted/1448ca850.h"

uint64_t sub_14591fc70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146dd9a60;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146dd9a60, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1448ca7f0, sub_1448ca820, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591fcd0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591fcd0(void)
{
    return sub_14591fce0();
}

struct class_14659e650 *sub_14591fce0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d8c340;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146d8c340, sub_140a64340);
    }
    return v1;
}
