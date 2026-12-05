#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145761b50.h"
#include "unsorted/140001000.h"
#include "unsorted/140217360.h"
#include "unsorted/1413e6420.h"
#include "unsorted/144dd7160.h"

int32_t sub_145761b50(struct s_145761b50_0 *a1, uint32_t a2)
{
    struct s_140217560_2 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140217560_2 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_1413e6420(a1, v1, 0x1b8601ea, a2);
        if ((uint8_t)v2 != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
        return sub_1413e6420(a1, v1, 0x776ce6dc, a2);
    }
    return 0;
}
