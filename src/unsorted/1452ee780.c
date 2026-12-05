#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452ee780.h"
#include "unsorted/140005030.h"
#include "unsorted/1452ee7b0.h"

uint64_t sub_1452ee780(struct s_1452ee7b0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1452ee780_32 *v1;

    v1 = (struct s_1452ee780_32 *)sub_1452ee7b0(a1, a2);
    if (v1 != NULL && (v1->f0x0_32 & 3) == 2) {
        a3 = (void *)v1 + v1->f0x4_32;
    }
    return (uint64_t)a3;
}
