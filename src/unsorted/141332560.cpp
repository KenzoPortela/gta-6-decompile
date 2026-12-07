#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141332560.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

struct class_146622e80 *sub_141332560(struct class_146622e80 *a1, uint32_t a2)
{
    a1->vt = ((struct class_146622e80_vtbl *)((void *)&g_146622e80));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}
