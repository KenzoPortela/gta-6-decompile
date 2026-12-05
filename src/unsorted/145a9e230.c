#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a9e230.h"
#include "unsorted/140014c20.h"
#include "unsorted/144e3b430.h"

int8_t sub_145a9e230(struct s_145a9e230_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144e3b950(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x8_32 == a2;
    }
    return v2;
}
