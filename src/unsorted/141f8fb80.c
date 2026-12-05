#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f8fb80.h"
#include "unsorted/14003b530.h"
#include "unsorted/14018a7e0.h"
#include "unsorted/140961290.h"

uint64_t sub_141f8fb80(uint32_t a1)
{
    struct s_141f8fb80_32 *v1;

    if ((~a1 & 0x3fffff) != 0) {
        v1 = *(ptr_u *)sub_14003b530(&g_14ab42e88, a1);
        if (v1 != NULL && v1->f0x28_16 != 0) {
            return *(uint64_u *)v1->f0x30_64;
        }
    }
    return 0;
}
