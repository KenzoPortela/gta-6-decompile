#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd83c0.h"
#include "unsorted/14055fef0.h"
#include "unsorted/141522460.h"
#include "unsorted/141522490.h"
#include "unsorted/1429607b0.h"
#include "unsorted/144d9a260.h"

struct class_1463063a0 *sub_145cd83c0(void)
{
    struct class_1463063a0 *v1;

    v1 = (struct class_1463063a0 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        ((struct class_1463057b0 *)((struct class_1463057b0 *)v1))->ctor();
        v1->vt = (void *)&g_1463063a0;
        sub_14055fef0((void *)v1 + 32);
    }
    return v1;
}
