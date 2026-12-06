#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432dba10.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140e9e2c0.h"
#include "unsorted/140e9e300.h"
#include "unsorted/144d9a260.h"

struct class_146512100 *sub_1432dba10(void)
{
    struct class_146512100 *v1;

    v1 = (struct class_146512100 *)sub_144d9c160(88, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146512100;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        ((struct class_146511de8 *)((struct class_146511de8 *)((uint64_t)v1 + 24)))->ctor();
        *(uint128_u *)((void *)v1 + 72) = 0;
    }
    return v1;
}
