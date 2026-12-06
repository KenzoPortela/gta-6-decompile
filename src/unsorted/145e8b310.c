#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8b310.h"
#include "unsorted/140e49db0.h"
#include "unsorted/141416e10.h"

int8_t sub_145e8b310(uint32_t a1, void *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)sub_140e49db0(a1);
    if (v1 != NULL) {
        local_18 = *(uint128_t *)a2;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1, &local_18)   != 0) {
            sub_141416e80();
            return 1;
        }
    }
    return 0;
}
