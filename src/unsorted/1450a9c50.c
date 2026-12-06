#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450a9c50.h"
#include "unsorted/140014c60.h"
#include "unsorted/14016cf40.h"
#include "unsorted/144dc9ca0.h"
#include "unsorted/1450a9c90.h"

uint64_t sub_1450a9c50(struct s_144dc9cb0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint8_t local_c[4];

    v1 = sub_144dc9ca0(a1, a3, a5, local_c);
    if ((uint8_t)v1 != 0) {
        return sub_1450a9c90(a2 + 64, __noarg);
    }
    return v1;
}
