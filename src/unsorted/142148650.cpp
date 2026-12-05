#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142148650.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140a21470.h"
#include "unsorted/1450f85a0.h"

void class_146704030::vf44(struct s_140a22ab0_1 *a2)
{
    void *v1;
    uint64_t local_18;

    ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf44(a2);
    sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), &local_18);
    v1 = (void *)local_18;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 6)(v1, &local_18)   == 121) {
            return;
        }
    }
    sub_140249fd0(((struct class_146707380 *)(this)), 1); return;
}
