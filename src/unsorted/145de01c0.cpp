#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de01c0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14128d770.h"
#include "unsorted/144032570.h"
#include "unsorted/1440325d0.h"
#include "unsorted/145887650.h"

uint64_t sub_145de01c0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c70998;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c70998, sub_14128d770);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144032570, sub_1440325a0, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145887650());
    }
    return (uint64_t)v1;
}
