#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ef6b70.h"
#include "unsorted/1404be590.h"
#include "unsorted/141fe7bd0.h"

int8_t class_1463ae460::vf4(struct s_1404bed30_32 *a2)
{
    void *v1;

    v1 = (void *)a2->f0xc8_64;
    if (v1 == NULL) {
        return 0;
    }
    return *(uint32_u *)(*(uint64_u *)v1 + 192) == this->f0x10_32;
}
