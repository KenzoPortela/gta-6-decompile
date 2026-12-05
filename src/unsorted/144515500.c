#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144515500.h"
#include "unsorted/1403097b0.h"
#include "unsorted/141b36c20.h"
#include "unsorted/1451ccc70.h"

int8_t sub_144515500(uint32_t a1)
{
    struct s_144515500_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_144515500_32 *)sub_141b36c20(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_1451ccc70(v1->f0x144_32);
        v2 = (int32_t)v3 > 6;
    }
    return v2;
}
