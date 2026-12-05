#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144043e20.h"
#include "unsorted/140014c20.h"
#include "unsorted/1457ba6c0.h"

void sub_144043e20(void *a1, void *a2)
{
    struct s_144043e20_32 *v1;

    *(uint32_u *)a2 = 0x8f8e8f11;
    if (a1 != NULL) {
        v1 = (struct s_144043e20_32 *)sub_1457ba730(a1);
        if (v1 != NULL) {
            *(uint32_u *)a2 = v1->f0x8_32;
        }
    }
    return;
}
