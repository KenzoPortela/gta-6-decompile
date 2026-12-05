#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141993fd0.h"
#include "unsorted/1400fb700.h"
#include "unsorted/141994040.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1454bfed0.h"

uint64_t sub_141993fd0(uint32_t a1)
{
    uint32_t v1;
    struct s_141993fd0_32 *v2;
    void *v3;
    uint32_t local_c;

    sub_1454bfed0(&local_c, a1);
    v1 = local_c;
    if (v1 != 0) {
        v2 = (struct s_141993fd0_32 *)sub_144f61f30(v1);
        if (v2 != NULL && v2->f0x344_8 != 7) {
            v3 = (void *)sub_144f61f30(v1);
            VCALL(v3, 6)(v3);
        }
    }
    return sub_141994040();
}
