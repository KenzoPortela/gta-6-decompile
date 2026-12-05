#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14411b280.h"
#include "unsorted/1404e0560.h"
#include "unsorted/140d885d0.h"
#include "unsorted/144119af0.h"
#include "unsorted/14411b1e0.h"

void sub_14411b280(struct s_14411b280_0 *a1)
{
    struct s_14411b280_32 *v1;

    v1 = (struct s_14411b280_32 *)a1->f0xf38_64;
    if (v1 == NULL) {
        return;
    }
    v1->f0x8_32 = 0;
    if (v1->f0x0_16 == 0 && v1->f0x4_32 == 0 && v1->f0xc_32 == 0) {
        sub_144119af0(a1); return;
    }
    return;
}
