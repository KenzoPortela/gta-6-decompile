#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a7780.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140064f50.h"
#include "unsorted/144daa460.h"
#include "unsorted/144f64580.h"

void sub_1455a7780(void *a1, struct s_144f64b10_0 *a2, struct s_1455a7780_2 *a3)
{
    int64_t v1;
    void *v2;
    uint128_t local_38;

    if ((int32_t)a3->f0x6c_32 >= 1) {
        v1 = 0;
        v2 = a1 + 16;
        do {
            sub_144daa460(a2, &local_38, *(uint16_u *)((void *)a3 + (v1 << 1)));
            v1 = v1 + 1;
            *(uint128_t *)v2 = local_38;
            v2 = v2 + 16;
        } while (v1 < (int32_t)a3->f0x6c_32);
    }
    return;
}
