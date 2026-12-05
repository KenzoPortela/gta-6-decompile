#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14469d3e0.h"
#include "unsorted/14144ee20.h"
#include "unsorted/142dddbe0.h"

int8_t sub_14469d3e0(void *a1, uint16_t a2, struct s_14469d3e0_2 *a3)
{
    uint64_t v1, v3, v5;
    void *v2, *v4;

    if (a2 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = a1 + v1;
        if ((*(uint8_t *)(v2 + 24) & 1) == 0 || *(uint64_u *)v2 == 0) goto continue_b7;
        v3 = VCALL(a3, 71)(a3);
        if (*(uint64_u *)v2 != v3) goto continue_b7;
        v4 = v2 + 8;
        if (*(uint32_u *)v4 == 0) goto continue_b7;
        v5 = sub_142de23f0(a3, *(uint64_u *)v4);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    continue_b7:
        v1 = v1 + 32;
    } while ((uint32_t)a2 << 5 != v1);
    return 0;
}
