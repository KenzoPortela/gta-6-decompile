#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c7930.h"
#include "unsorted/140057650.h"
#include "unsorted/1421275d0.h"
#include "unsorted/143134c90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a3be80.h"

uint64_t class_146690700__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea1d8;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7918 + 104));
        *(uint64_u *)&g_149fea1d8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146690700__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7918));
}

void sub_1448c7990(void)
{
    struct class_1466906d0 *v1;

    v1 = (struct class_1466906d0 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_1466906d0 *)(v1))->ctor();
    }
    return;
}

uint64_t class_1466906d0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea1c0;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7938 + 104));
        *(uint64_u *)&g_149fea1c0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
