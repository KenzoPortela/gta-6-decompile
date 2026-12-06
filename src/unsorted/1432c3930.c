#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c3930.h"
#include "unsorted/14186cf10.h"
#include "unsorted/144d9a260.h"

struct class_1463e5760 *sub_1432c3930(void)
{
    struct class_1463e5760 *v1;

    v1 = (struct class_1463e5760 *)sub_144d9c160(64, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e5760;
        v1->f0x8_32 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
        *(uint128_u *)((void *)v1 + 28) = 0;
        *(uint128_u *)((void *)v1 + 48) = 0;
    }
    return v1;
}
