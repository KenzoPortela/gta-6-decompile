#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142056d10.h"
#include "unsorted/140051d40.h"
#include "unsorted/1401f4510.h"
#include "unsorted/144f47560.h"
#include "unsorted/144f47600.h"

void sub_142056d10(void *a1, void *a2)
{
    struct s_142056d10_32 *v1;
    struct s_142056d10_33 *v2;

    v1 = *(ptr_u *)a1;
    if (v1->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_144f47600(v1->f0x9c_32, 0, 0, 0) == 0) {
        return;
    }
    v2 = *(ptr_u *)a2;
    if (v2 != NULL && v2->f0x30_8 == 3) {
        if ((uint8_t)sub_144f47560(v2->f0x9c_32) != 0) {
            sub_1401f4510(a1, a2); return;
        }
    }
    return;
}
