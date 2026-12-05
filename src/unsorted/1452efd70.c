#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452efd70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/144dc06e0.h"

int8_t sub_1452efd70(uint32_t a1)
{
    struct s_1452efd70_32 *v1;
    uint8_t v2;

    v1 = (struct s_1452efd70_32 *)sub_144dc3fe0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x40_64 != 0;
    } else {
        v2 = 0;
    }
    return v2;
}
