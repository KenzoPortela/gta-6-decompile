#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14557bb40.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144d9dab0.h"

int8_t sub_14557bb40(struct s_14557bb40_0 *a1, uint32_t a2)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)a1 + 104;
    sub_140004b40(v1);
    v2 = (a2 - a1->f0x14_32 < 2000) | (a1->f0x10_32 != -1);
    sub_144d9dab0(v1);
    return v2;
}
