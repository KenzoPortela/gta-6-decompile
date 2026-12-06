#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d5af10.h"
#include "unsorted/14151d4e0.h"
#include "unsorted/143503300.h"
#include "unsorted/144d9a260.h"

struct class_14641aad0 *sub_145d5af10(void)
{
    struct class_14641aad0 *v1;

    v1 = (struct class_14641aad0 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff00000000;
        v1->vt = (void *)&g_14641aad0;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
