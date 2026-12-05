#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443c0420.h"
#include "unsorted/140003730.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140974810.h"
#include "unsorted/144eb14c0.h"

int8_t sub_1443c0420(uint32_t a1, uint32_t a2)
{
    struct s_1443c0420_32 *v1;
    struct s_1443c0420_33 *v2;
    uint8_t v3;

    v1 = (struct s_1443c0420_32 *)sub_144eb3780(a1);
    v2 = (struct s_1443c0420_33 *)sub_140974810(v1->f0x8_64, v1->f0x40_8, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x18_32 == 4;
    }
    return v3;
}
