#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143649e30.h"
#include "unsorted/141bc1bb0.h"
#include "unsorted/144d9a260.h"

struct class_14647d2c0 *sub_143649e30(void)
{
    struct class_14647d2c0 *v1;

    v1 = (struct class_14647d2c0 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        ((struct class_14647d290 *)((struct class_14647d290 *)v1))->ctor();
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_14647d2c0;
        *(uint128_u *)((void *)v1 + 32) = 0;
    }
    return v1;
}
