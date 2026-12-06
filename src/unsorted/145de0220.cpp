#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de0220.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14128d770.h"
#include "unsorted/144031e60.h"
#include "unsorted/144031ed0.h"
#include "unsorted/1458eb6b0.h"

uint64_t sub_145de0220(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c70aa8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c70aa8, sub_14128d770);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144031e60, sub_144031e90, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458eb6b0());
    }
    return (uint64_t)v1;
}
