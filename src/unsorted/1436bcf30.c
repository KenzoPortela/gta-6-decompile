#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436bcf30.h"
#include "unsorted/140003c30.h"
#include "unsorted/144da6540.h"

void class_1464a0e70__vf59(uint64_t a1, void *a2)
{
    struct s_1436bcf30_33 *v1;
    struct s_1436bcf30_34 *v2;

    v1 = (struct s_1436bcf30_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 != NULL) {
        v2 = (struct s_1436bcf30_34 *)v1->f0x1098_64;
        if (v2 != NULL) {
            v2->f0x10_8 = v2->f0x10_8 & 0xfe;
        }
    }
    return;
}
