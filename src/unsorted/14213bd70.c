#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213bd70.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14213bc50.h"

int32_t sub_14213bd70(uint64_t a1)
{
    struct s_14213bd70_32 *v1;
    uint32_t v2;

    v1 = (struct s_14213bd70_32 *)sub_1400bf810(a1, 0, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((v1->f0x99_8 & 7) != 5) {
        v2 = 0;
    } else {
        v2 = v1->f0x1dc_32 == 5;
    }
    return v2;
}
