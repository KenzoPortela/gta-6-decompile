#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cea170.h"
#include "unsorted/140ed9f20.h"
#include "unsorted/141226960.h"

int8_t sub_143cea170(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)sub_141228130(*(uint64_u *)&g_149dc62b8, a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 10)(v1, a2);
        v2 = v3 != 0;
    }
    return v2;
}
