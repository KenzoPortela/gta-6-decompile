#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14211c6e0.h"
#include "unsorted/140efa960.h"

int8_t sub_14211c6e0(void *a1, struct s_140efaa80_0 *a2, uint64_t a3, uint16_t a4)
{
    void *v1;
    uint64_t v2;
    uint8_t local_28[12];

    v1 = a1 + 8;
    v2 = sub_140efa9a0(a4);
    *(uint64_u *)local_28 = a3;
    *(uint32_u *)&local_28[8] = v2;
    return sub_140efa9b0(v1, a2, local_28);
}
