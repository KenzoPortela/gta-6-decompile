#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f221c0.h"
#include "unsorted/140008ce0.h"
#include "unsorted/140093420.h"
#include "unsorted/140d7ba70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f980.h"

void sub_144f221c0(struct s_144f221c0_0 *a1, void *a2)
{
    struct class_146187fe0 *v1;
    uint64_t v2;

    v1 = (struct class_146187fe0 *)a1->f0x40_64;
    v2 = (uint64_t)v1->vt->vf24__purecall;
    if (v2 != (uint64_t)class_146187fe0__vf24) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(v1, a2)   == 0) {
            if (a2 == NULL) {
                return;
            }
            sub_144d9c130(a2); return;
        }
        v1 = (struct class_146187fe0 *)a1->f0x40_64;
    } else if ((uint8_t)class_146187fe0__vf24(v1, a2) == 0) {
        if (a2 == NULL) {
            return;
        }
        sub_144d9c130(a2); return;
    }
    sub_140093420(v1, a2); return;
}
