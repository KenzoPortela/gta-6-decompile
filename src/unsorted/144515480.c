#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144515480.h"
#include "unsorted/1403097b0.h"
#include "unsorted/141b36c20.h"
#include "unsorted/1451ccc70.h"

int8_t sub_144515480(uint32_t a1)
{
    struct s_144515480_32 *v1;
    uint64_t v2;

    v1 = (struct s_144515480_32 *)sub_141b36c20(a1);
    if (v1 != NULL) {
        if ((int32_t)sub_1451ccc70(v1->f0x144_32) >= 4) {
            v2 = sub_1451ccc70(v1->f0x144_32);
            return (int32_t)v2 < 7;
        }
    }
    return 0;
}
