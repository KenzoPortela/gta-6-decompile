#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ccdb20.h"
#include "unsorted/140003730.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/141810d40.h"
#include "unsorted/142ccdac0.h"
#include "unsorted/144e6d7e0.h"

void class_1463628c0::vf19(struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    struct s_1403e6780_0 *v2;
    struct s_142ccdb20_33 *v3;
    struct s_142ccdb20_34 *v4;

    v1 = *(uint32_u *)(((char *)(sub_144e6ea00(a2, this->f0x8_32))) + 156);
    v2 = (struct s_1403e6780_0 *)sub_1403e6730(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142ccdb20_33 *)sub_1403e6780(v2, 0);
    if (v3 != NULL) {
        v4 = (struct s_142ccdb20_34 *)v3->f0x1250_64;
        if (v4 != NULL && v4->f0x480_32 == 13) {
            sub_141815360(((struct class_1465ad3a0 *)(v4)), this->f0xc_32);
            sub_141813f20(((struct class_1465ad3a0 *)(v4)), this->f0xc_32); return;
        }
    }
    return;
}
