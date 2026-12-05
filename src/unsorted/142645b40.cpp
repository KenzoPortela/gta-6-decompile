#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142645b40.h"
#include "unsorted/141934090.h"
#include "unsorted/141d1c110.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145544830.h"

void sub_142645b40(void)
{
    struct class_146659730 *v1;

    v1 = (struct class_146659730 *)sub_144d9c160(208);
    if (v1 != NULL) {
        ((struct class_146659760 *)((struct class_146659760 *)v1))->ctor();
        v1->vt = ((struct class_146659730_vtbl *)((void *)&g_146659730));
        v1->f0xc8_32 = 0;
    }
    return;
}
