#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e86940.h"
#include "unsorted/1400ff260.h"
#include "unsorted/140ec14f0.h"
#include "unsorted/141a93990.h"

int32_t sub_145e86940(uint32_t a1)
{
    struct s_145e86940_33 *v1;
    void *v2;
    uint32_t v3;
    uint32_t local_c;

    v1 = *(ptr_u *)(sub_141a93990() + 8);
    v2 = (void *)sub_1400ff260(v1->f0x10_64, v1->f0x18_16, a1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        VCALL(v2, 6)(v2, &local_c);
        v3 = local_c;
    }
    return v3;
}
