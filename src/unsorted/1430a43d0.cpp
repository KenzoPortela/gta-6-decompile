#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430a43d0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140aef580.h"

void class_1463c2af0::vf146(void *a2)
{
    struct s_1430a43d0_32 *v1;

    v1 = (struct s_1430a43d0_32 *)this->f0x18_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x342fb499)   != 0) {
            ((struct class_1463c1d50 *)((struct class_1463c1d50 *)this->f0x18_64))->vf146(a2); return;
        }
    }
    if (a2 != NULL) {
        *(uint8_t *)a2 = 0;
    }
    return;
}
