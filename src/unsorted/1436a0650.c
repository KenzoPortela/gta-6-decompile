#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436a0650.h"
#include "unsorted/140003a10.h"
#include "unsorted/140040480.h"
#include "unsorted/140080b90.h"
#include "unsorted/1420acee0.h"
#include "unsorted/144ef6100.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144f81f90.h"

int8_t sub_1436a0650(struct s_1436a0650_0 *a1, uint32_t a2)
{
    struct s_1436a0650_32 *v1;
    struct s_1436a0650_33 *v2;
    struct s_1436a0650_34 *v3;

    v1 = (struct s_1436a0650_32 *)sub_144ef6110(a2);
    if (v1 == NULL) {
        return 0;
    }
    if (sub_144f81f90(v1->f0x128_32) == 0) {
        return 0;
    }
    if (a1 != NULL && a1->f0x24_32 != 0xedffb99d) {
        v2 = (struct s_1436a0650_33 *)sub_144ef6100(v1);
        if ((v2->f0x8_8 & 0x41) == 0) {
            return 1;
        }
    }
    v3 = (struct s_1436a0650_34 *)sub_144ef6100(v1);
    return ((int32_t)v3->f0xc_32 > -1) & ((v3->f0x9_8 & 1) == 0);
}
