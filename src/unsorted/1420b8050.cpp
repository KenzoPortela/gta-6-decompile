#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b8050.h"
#include "unsorted/140502de0.h"
#include "unsorted/1422d6620.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/14042cc40.h"

void sub_1420b8050(void)
{
    void *v1;

    v1 = (void *)sub_144e76200();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1)   != 0) {
        ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1422d7490(); return;
    }
    return;
}
