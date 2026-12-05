#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dc5450.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/14042de80.h"

void class_14654bb60__vf28(uint64_t a1, struct s_143da5f80_0 *a2, uint64_t a3, void *a4)
{
    uint32_t v1;

    if ((uint8_t)sub_143da5f80(a2, "InvalidArgument", 0) != 0) {
        v1 = 1;
    } else {
        if ((uint8_t)sub_143da5f80(a2, "InvalidData", 0) == 0) {
            return;
        }
        v1 = 2;
    }
    *(uint32_u *)a4 = v1;
    return;
}
