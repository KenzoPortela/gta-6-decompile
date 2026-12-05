#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145db24e0.h"
#include "unsorted/14044f900.h"
#include "unsorted/1412d8ae0.h"
#include "unsorted/141966cd0.h"

int8_t sub_145db24e0(void *a1, struct s_141966cd0_0 *a2, void *a3, uint64_t a4)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)sub_141966cd0(a2, a3, a4);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_1412da520(v1, "%I64d", a1);
        v2 = (uint32_t)v3 == 1;
    }
    return v2;
}
