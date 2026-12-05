#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144edcf90.h"
#include "unsorted/14002fb50.h"
#include "unsorted/144d9f7c0.h"

void sub_144edcf90(uint32_t a1, uint32_t a2)
{
    struct s_144edcf90_32 *v1;

    v1 = (struct s_144edcf90_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x148c_8 != 0 || v1->f0x1476_8 == 1) {
        sub_14002fc40(v1);
    }
    return;
}
