#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145171e80.h"
#include "unsorted/1412deb60.h"
#include "unsorted/144e7e150.h"

int8_t sub_145171e80(uint64_t a1, uint64_t a2, struct s_145171e80_2 *a3)
{
    uint64_t v1;

    v1 = sub_144e7e150(a1, a2, 0xffffffff, 0);
    if (v1 != 0) {
        a3->f0x0_64 = v1;
        a3->f0x8_64 = a1;
    }
    return v1 != 0;
}
