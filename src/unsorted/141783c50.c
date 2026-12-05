#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141783c50.h"
#include "unsorted/140004b40.h"
#include "unsorted/144d9dab0.h"

void sub_141783c50(struct s_141783c50_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1;

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    *(uint32_u *)a2 = a1->f0x14c_32;
    *(uint32_u *)a3 = a1->f0x150_32;
    *(uint8_t *)a4 = a1->f0x19c_8;
    sub_144d9dab0(v1); return;
}
