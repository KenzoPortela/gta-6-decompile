#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205e050.h"
#include "unsorted/140001000.h"
#include "unsorted/144e72cf0.h"

int32_t sub_14205e050(struct s_14205e050_0 *a1, void *a2)
{
    struct s_14205e050_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14205e050_32 *)sub_144e72cf0(a1->f0x9c_32);
    v2 = 0;
    for (;;) {
        if (v1 == NULL || (void *)v1 == a1) {
            v3 = 0;
            break;
        }
        if (v2 > 2) {
            v3 = 0;
            break;
        }
        if (v1 == a2) {
            v3 = 1;
            break;
        }
        v1 = (struct s_14205e050_32 *)sub_144e72cf0(v1->f0x9c_32);
        v2 = v2 + 1;
    }
    return v3;
}
