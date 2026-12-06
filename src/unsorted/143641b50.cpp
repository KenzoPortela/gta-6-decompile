#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143641b50.h"
#include "unsorted/141d00160.h"
#include "unsorted/144d9a260.h"

struct class_146483f30 *sub_143641b50(void)
{
    struct class_146483f30 *v1;

    v1 = (struct class_146483f30 *)sub_144d9c160(48, 16);
    if (v1 != NULL) {
        ((struct class_14647e1f0 *)((struct class_14647e1f0 *)v1))->ctor();
        v1->vt = (void *)&g_146483f30;
        v1->f0x20_32 = 0;
    }
    return v1;
}
