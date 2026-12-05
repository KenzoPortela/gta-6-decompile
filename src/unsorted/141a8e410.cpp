#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a8e410.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1411647c0.h"
#include "unsorted/144212980.h"
#include "unsorted/145722680.h"

void class_1466c7160::sub_141a8e410(uint64_t a2)
{
    void *v1;
    struct s_141a8e410_32 *v2;
    uint32_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)this->sub_145722680();
    if (v1 != NULL) {
        VCALL(v1, 3)(v1);
        v2 = (struct s_141a8e410_32 *)this->f0x58_64;
        if (v2 != NULL) {
            VCALL(v1, 23)(v1, &local_20, 0);
            v3 = local_20;
            sub_144215b80(v2->f0x208_32, ((void *)(v2->f0x210_64)), &local_1c, v3);
            VCALL(v1, 24)(v1, local_1c, &local_1c, v3);
        }
    }
    return;
}
