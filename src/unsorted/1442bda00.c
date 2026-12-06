#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442bda00.h"
#include "unsorted/1442bd600.h"
#include "unsorted/144d9a260.h"

struct class_1465d8178 *sub_1442bda00(void)
{
    struct class_1465d8178 *v1;

    v1 = (struct class_1465d8178 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d8178;
        v1->f0x20_64 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
