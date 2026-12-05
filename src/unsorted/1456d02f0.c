#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456d02f0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1412e9bb0.h"
#include "unsorted/1452503a0.h"

int8_t sub_1456d02f0(struct s_1456d02f0_0 *a1, uint32_t a2)
{
    struct s_1456d02f0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1456d02f0_32 *)sub_1452503a0(a2);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = v1->f0x728_32;
        v2 = v3 < a1->f0x20_32;
    }
    return v2;
}
