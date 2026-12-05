#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436bcf60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/144da6540.h"

void class_1464a0e70__vf64(uint64_t a1, struct s_1436bcf60_1 *a2)
{
    struct s_1436bcf60_32 *v1;
    struct s_1436bcf60_33 *v2;

    v1 = (struct s_1436bcf60_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1436bcf60_33 *)v1->f0x1098_64;
        if (v2 != NULL) {
            v2->f0x10_8 = v2->f0x10_8 & 0xfe;
        }
    }
    return;
}
