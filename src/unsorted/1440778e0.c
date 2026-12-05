#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440778e0.h"
#include "unsorted/140358c00.h"
#include "unsorted/140643cd0.h"
#include "unsorted/14128b5a0.h"
#include "unsorted/141972c90.h"

void *sub_1440778e0(void *a1, uint64_t a2)
{
    struct s_14128ba10_0 *v1;
    uint8_t local_118[256];

    *(v256_u *)&local_118[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    v1 = (struct s_14128ba10_0 *)sub_140643cd0();
    sub_14128ba10(v1, local_118, 256, a1, a2, 0);
    return (void *)sub_141972c90(local_118, 0);
}
