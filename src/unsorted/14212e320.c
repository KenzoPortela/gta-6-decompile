#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14212e320.h"
#include "unsorted/140014c60.h"
#include "unsorted/14016cf40.h"
#include "unsorted/1402deeb0.h"
#include "unsorted/144dc9ca0.h"

void sub_14212e320(struct s_144dc9cb0_0 *a1, struct s_14212e320_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14212e320_32 *v1;
    uint32_t local_c;

    v1 = (struct s_14212e320_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144dc9ca0(a1, a3, a5, &local_c) != 0) {
            v1->f0x180_32 = local_c;
        }
    }
    return;
}
