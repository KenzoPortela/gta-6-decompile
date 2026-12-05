#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143089f00.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/140d8aa30.h"
#include "unsorted/1452fec90.h"
#include "unsorted/145440e00.h"

int8_t sub_143089f00(struct s_143089f00_0 *a1)
{
    struct s_143089f00_33 *v1;
    struct s_143089f00_32 *v2;

    if ((a1->f0x532_8 & 0x40) != 0) {
        return 1;
    }
    v1 = (struct s_143089f00_33 *)a1->f0x3f0_64;
    v2 = (struct s_143089f00_32 *)sub_145440e00(a1->f0x1e0_64, v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_1452fec90(v2->f0x48_32) != 0) {
            return 1;
        }
    }
    if (v1 == NULL || (v1->f0x3a_8 & 0x10) == 0) {
        return sub_140d8aa30(a1, 0);
    }
    return 1;
}
