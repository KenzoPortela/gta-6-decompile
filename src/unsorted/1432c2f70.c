#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c2f70.h"
#include "unsorted/1418f2df0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457d8d30.h"

struct class_1463ea340 *sub_1432c2f70(void)
{
    struct class_1463ea340 *v1;

    v1 = (struct class_1463ea340 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463ea340;
        v1->f0x8_32 = 0;
        sub_1457d8d30((void *)v1 + 12);
    }
    return v1;
}
