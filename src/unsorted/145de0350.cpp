#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de0350.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14128d770.h"
#include "unsorted/14135a7f0.h"
#include "unsorted/14402f950.h"
#include "unsorted/14402fa00.h"

uint64_t sub_145de0350(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c70ff0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c70ff0, sub_14128d770);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14402f950, sub_14402f990, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}
