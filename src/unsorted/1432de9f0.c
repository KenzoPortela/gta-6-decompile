#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432de9f0.h"
#include "unsorted/1432dd430.h"
#include "unsorted/144d9a260.h"

struct class_1463e7940 *sub_1432de9f0(void)
{
    struct class_1463e7940 *v1;

    v1 = (struct class_1463e7940 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1463e7940;
        v1->f0x20_32 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
