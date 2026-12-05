#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454b6460.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038650.h"

void sub_1454b6460(struct s_1454b6460_0 *a1, uint16_t a2, uint64_t a3)
{
    struct s_1454b6460_32 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1454b6460_32 *)a1->f0x20_64;
    if (v1 != NULL && v1->f0x10_8 == 6) {
        if (v1->f0x9a_16 > a2) {
            *(uint64_u *)(v1->f0x88_64 + ((uint32_t)a2 << 4) + 8) = a3;
        }
    }
    return;
}
