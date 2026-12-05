#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442adb00.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/144f96a30.h"
#include "unsorted/145f06670.h"

void class_1465d9520__vf1(uint64_t a1, struct s_1442adb00_1 *a2)
{
    struct s_1442adb00_32 *v1;
    struct s_1442adb00_33 *v2;
    struct s_1442adb00_34 *v3;

    v1 = (struct s_1442adb00_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442adb00_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v2 = (struct s_1442adb00_33 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v3 = (struct s_1442adb00_34 *)sub_145f06670(v2->f0x20_64);
    if (v3 != NULL) {
        v3->f0x58_32 = 0;
    }
    return;
}
