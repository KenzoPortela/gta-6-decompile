#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0c880.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/14434b700.h"
#include "unsorted/14434b730.h"
#include "unsorted/14434b7c0.h"
#include "unsorted/1458a7760.h"

uint64_t sub_145e0c880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ce3fe8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ce3fe8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14434b700)), ((uint64_t)(sub_14434b730)), ((uint64_t)(sub_140c10490)));
        sub_141293be0(&g_146ce3fc3, 0x8451f94f);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a7760());
    }
    return (uint64_t)v1;
}
