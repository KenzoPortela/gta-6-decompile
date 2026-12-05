#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea9530.h"

int32_t sub_145ea9530(void *a1)
{
    void *v1;
    uint8_t v2;
    bool v3;

    v1 = a1 + 225;
    v2 = *(uint8_t *)v1;
    v3 = v2 == 0;
    *(uint8_t *)v1 = v3 ? 1 : v2;
    if ((uint8_t)-v2 == 0) {
        *(uint8_t *)(a1 + 226) = 1;
        *(uint8_t *)(a1 + 227) = 1;
    }
    return v3 ? 0 : (uint64_t)v2;
}
