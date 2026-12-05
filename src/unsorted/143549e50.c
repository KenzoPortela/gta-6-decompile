#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143549e50.h"

float sub_143549e50(struct s_143549e50_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL || (a1->f0x28e1_8 & 0x40) == 0) {
        v1 = 0x3e4ccccd;
    } else {
        v1 = a1->f0x27dc_32;
    }
    return as_f32(v1);
}
