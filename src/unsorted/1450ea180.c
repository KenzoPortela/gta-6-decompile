#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450ea180.h"
#include "unsorted/1450ea1c0.h"

int32_t sub_1450ea180(void)
{
    void *v1;
    uint32_t v2;
    uint32_t local_4;

    v1 = (void *)sub_1450ea1c0();
    if (v1 == NULL) {
        v2 = 1;
    } else {
        VCALL(v1, 2)(v1, &local_4);
        v2 = local_4 != 0x3e9ed27f;
    }
    return v2;
}
