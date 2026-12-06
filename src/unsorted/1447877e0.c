#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447877e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14016cf40.h"
#include "unsorted/144da6210.h"
#include "unsorted/144ede720.h"

int32_t sub_1447877e0(struct s_144ede720_0 *a1, struct s_1447877e0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = sub_144da6210(a1, a3, a5, &local_c);
    if ((uint8_t)v1 != 0) {
        v2 = local_c;
        a2->f0x48_32 = v2;
        v1 = v2;
    }
    return v1;
}
