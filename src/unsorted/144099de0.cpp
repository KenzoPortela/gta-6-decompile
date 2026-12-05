#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144099de0.h"
#include "unsorted/1402a7ce0.h"
#include "unsorted/140825ed0.h"
#include "unsorted/141d0cd90.h"
#include "unsorted/1440968d0.h"

struct class_1465a2c50 *class_1465a2c50::vf0()
{
    struct class_1465a2c50 *v1;

    v1 = (struct class_1465a2c50 *)sub_144097c70();
    if (v1 != NULL) {
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(((struct class_1465a2bb0 *)(this)));
        v1->vt = ((struct class_1465a2c50_vtbl *)((void *)&g_1465a2c50));
        v1->f0x18_64 = this->f0x18_64;
    }
    return v1;
}
