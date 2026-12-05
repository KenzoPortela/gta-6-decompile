#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436e7540.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c02e0.h"
#include "unsorted/145049640.h"

void sub_1436e7540(void *a1)
{
    struct s_1436e7540_32 *v1;
    struct s_1436e7540_33 *v2;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = (struct s_1436e7540_33 *)sub_145049640(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x17_8 = v2->f0x17_8 & 0xfb;
        }
    }
    return;
}
