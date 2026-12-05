#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455bdd10.h"
#include "unsorted/1402150f0.h"

double sub_1455bdd10(void *a1, uint8_t a2, struct s_1455bdd10_2 *a3)
{
    uint32_t v1;
    uint64_t v2;

    if ((a2 & 1) != 0) {
        v1 = 0x3f800000;
    } else {
        v1 = 0;
    }
    a3->f0x0_32 = v1;
    v2 = *(uint64_u *)a1;
    a3->f0x4_64 = v2;
    return as_f64(v2);
}
