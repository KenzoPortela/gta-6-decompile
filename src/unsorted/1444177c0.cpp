#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444177c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080b90.h"
#include "unsorted/14167eb70.h"
#include "unsorted/1416f6a70.h"
#include "unsorted/142cc3ee0.h"
#include "unsorted/144417750.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144f81f90.h"

int8_t class_14660b570::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1444177c0_32 *v1;
    uint64_t v2;
    struct s_1444177c0_33 *v3;
    struct s_1416f6a70_0 *v4;
    struct s_1444177c0_34 *v5;

    v1 = (struct s_1444177c0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x14_32)));
    if (((v2 == 0) | (v1 == NULL)) != 0) {
        return 0 & 1;
    }
    v3 = (struct s_1444177c0_33 *)sub_144ef6110(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_1416f6a70_0 *)sub_144f81f90(v3->f0x128_32);
        if (v4 != NULL) {
            sub_142cc3ee0(a2->f0x80_64);
            v5 = (struct s_1444177c0_34 *)sub_1416f6a70(v4, ((void *)(v2)));
            if (v5 != NULL) {
                return v5->f0x3e_8 & 1;
            }
        }
    }
    return 0 & 1;
}
