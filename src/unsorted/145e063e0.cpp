#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e063e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1442ad500.h"
#include "unsorted/1442ad830.h"
#include "unsorted/1457dae50.h"

uint64_t sub_145e063e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cd8550;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cd8550, sub_1408cefd0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1442ad500, sub_1442ad530, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457dae50());
    }
    return (uint64_t)v1;
}
