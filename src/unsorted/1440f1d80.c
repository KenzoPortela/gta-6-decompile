#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440f1d80.h"
#include "unsorted/14016a500.h"
#include "unsorted/144dd7160.h"

int8_t sub_1440f1d80(uint32_t a1, uint64_t a2)
{
    struct s_1440f1d80_32 *v1;
    uint8_t v2;

    v1 = (struct s_1440f1d80_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((v1->f0x11_8 & 8) == 0 || v1->f0x8e8_64 == 0) {
        v2 = 0;
    } else {
        v2 = (uint8_t)a2 ^ 1;
    }
    return v2 & 1;
}
