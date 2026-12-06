#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143780f40.h"
#include "unsorted/140752ed0.h"
#include "unsorted/143780e00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459ac3e0.h"

struct class_14650ef70 *sub_143780f40(void)
{
    struct class_14650ef70 *v1;

    v1 = (struct class_14650ef70 *)sub_144d9c160(80, 16);
    if (v1 != NULL) {
        ((struct class_146509bb0 *)((struct class_146509bb0 *)v1))->ctor();
        v1->vt = (void *)&g_14650ef70;
    }
    return v1;
}
