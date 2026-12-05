#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428bd1a0.h"
#include "unsorted/140006410.h"
#include "unsorted/140c016d0.h"
#include "unsorted/140cad360.h"
#include "unsorted/1428c8700.h"
#include "unsorted/144da7570.h"

struct s_144da7db0_0 *sub_1428bd1a0(void *a1)
{
    void *v1;
    struct s_144da7db0_0 *v2;
    uint8_t local_188[376];

    v1 = a1 + 16;
    sub_140cad360(v1, 0, 4, 256);
    v2 = (struct s_144da7db0_0 *)sub_1428ca220(sub_140c01780(v1));
    if (v2 != NULL) {
        memset(local_188, 0, 368);
        sub_144da7db0(v2, local_188, 368);
    }
    return v2;
}
