#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447b6260.h"
#include "unsorted/14003a430.h"
#include "unsorted/144d9a260.h"

void sub_1447b6260(void)
{
    struct s_1447b6260_32 *v1;
    uint128_t v2;

    v1 = (struct s_1447b6260_32 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        __unknown("unlifted vcvtps2ph",   0.0,   &v2);
        v1->f0xc_16 = v2;
        v1->f0xe_16 = 0;
    }
    return;
}
