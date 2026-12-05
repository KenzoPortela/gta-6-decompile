#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144596940.h"

void sub_144596940(struct s_144596940_0 *a1, uint64_t a2)
{
    void *v1;

    if ((*(uint8_t *)(a1->f0x38_64 + 208) & 8) == 0) {
        v1 = *(ptr_u *)(a1->f0x18_64 + 72);
        if (v1 != NULL) {
            VCALL(v1, 11)(v1, a1, a2); return;
        }
    }
    return;
}
