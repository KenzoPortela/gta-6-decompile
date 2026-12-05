#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bea80.h"
#include "unsorted/1425f67b0.h"
#include "unsorted/1458beab0.h"

void sub_1458bea80(void *a1, uint8_t a2)
{
    struct s_1458bea80_32 *v1;

    v1 = *(ptr_u *)a1;
    if (a2 == 0) {
        sub_1458beab0(v1, 8); return;
    }
    if (v1->f0x18_32 == 5) {
        sub_1458beab0(v1, 6); return;
    }
    return;
}
