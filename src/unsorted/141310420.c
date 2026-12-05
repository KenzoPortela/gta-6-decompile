#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141310420.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1400fb700.h"
#include "unsorted/140be9ec0.h"
#include "unsorted/144f61f30.h"

int32_t sub_141310420(struct s_141310420_0 *a1)
{
    uint32_t v1, v2;
    struct s_141310420_32 *v3;
    uint32_t local_14;

    sub_140bea090(a1, &local_14);
    v1 = local_14;
    v2 = ((uint64_t)&local_14 & 0xffffffffffffff00) | 255;
    if (v1 != 0) {
        v3 = (struct s_141310420_32 *)sub_144f61f30(v1);
        if (v3 != NULL) {
            if (v3->f0x344_8 == 7) {
                v2 = 255;
            } else {
                v2 = a1->f0xd8_32;
            }
        }
    }
    return v2;
}
