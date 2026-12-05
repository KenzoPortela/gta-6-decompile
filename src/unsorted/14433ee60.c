#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14433ee60.h"
#include "unsorted/140052c00.h"
#include "unsorted/1406d3250.h"
#include "unsorted/144d9f7c0.h"

int32_t sub_14433ee60(uint32_t a1)
{
    struct s_14433ee60_33 *v1;

    v1 = *(ptr_u *)(sub_144d9f7c0(a1) + 0x6e68);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1406d3bd0(v1->f0x30_32, 0x2e90c5d5);
}
