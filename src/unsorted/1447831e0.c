#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447831e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14016cf40.h"
#include "unsorted/144dc9ca0.h"

int8_t sub_1447831e0(struct s_144dc9cb0_0 *a1, struct s_1447831e0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint32_t local_c;

    v1 = sub_144dc9ca0(a1, a3, a5, &local_c);
    if ((uint8_t)v1 != 0) {
        a2->f0x48_32 = local_c;
    }
    return v1;
}
