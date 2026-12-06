#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cce130.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14128d770.h"
#include "unsorted/1427dcd30.h"
#include "unsorted/1427dcfa0.h"
#include "unsorted/1459be0e0.h"
#include "unsorted/1459ecfb0.h"

uint64_t sub_145cce130(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146919648;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146919648, sub_14128d770);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1427dce30, sub_1427dce60, sub_140c10490);
        *(uint64_u *)&g_1469195dd = sub_1459be150();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ed010());
    }
    return (uint64_t)v1;
}
