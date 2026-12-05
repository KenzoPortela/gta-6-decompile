#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144517320.h"
#include "unsorted/140737990.h"
#include "unsorted/143222a00.h"
#include "unsorted/144e6abc0.h"

int32_t sub_144517320(void *a1)
{
    struct s_1432237e0_0 *v1;
    uint64_t v2;
    uint8_t local_30[32];

    v1 = (struct s_1432237e0_0 *)sub_144e6be00();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_1432237e0(v1, local_30);
        *(v256_u *)a1 = *(v256_u *)local_30;
    }
    return v2;
}
