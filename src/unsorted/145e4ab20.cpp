#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4ab20.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141238070.h"
#include "unsorted/14161fd80.h"
#include "unsorted/14161fd90.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145e4aae0.h"

int32_t class_1466151d0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    void *v2;
    uint32_t local_18;
    uint32_t local_14;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 != 0) {
        v2 = (void *)sub_14161fd90();
        if (v2 != NULL) {
            local_14 = 0;
            local_18 = 0;
            if ((uint8_t)sub_141238070(v1, ((uint64_t)(&local_18)), ((uint64_t)(&local_14)))   != 0) {
                return sub_14161fd80(v2, local_18, local_14);
            }
        }
    }
    return 0;
}
