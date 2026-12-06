#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142148c80.h"
#include "unsorted/140096e60.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140c92be0.h"
#include "unsorted/145227760.h"
#include "unsorted/14544ed30.h"

uint64_t sub_142148c80(struct s_142148c80_0 *a1)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t local_18;

    sub_145227d00((void *)a1 + 80, &local_18);
    v1 = (void *)local_18;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 18))(v1)   != 0) {
            v2 = sub_14544ed30(8, 16);
            v3 = sub_14544ed30((uint32_t)v2, 32);
            a1->f0x80_32 = a1->f0x80_32 | (uint32_t)v3;
            return sub_140c92be0(a1, 0);
        }
    }
    return sub_140249fd0(a1, 1);
}
