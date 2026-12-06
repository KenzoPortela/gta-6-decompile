#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ccda50.h"
#include "unsorted/140003730.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/142ccd9f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1456d6d20.h"
#include "unsorted/1456d6d50.h"

uint64_t class_146362970::vf19(struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    struct s_1403e6780_0 *v2;
    struct s_142ccda50_34 *v3;

    v1 = *(uint32_u *)(sub_144e6ea00(a2, this->f0x8_32) + 156);
    v2 = (struct s_1403e6780_0 *)sub_1403e6730(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1403e6780_0 *)sub_1403e6780(v2, 0);
    if (v2 != NULL) {
        v3 = *(ptr_u *)((void *)v2 + 4688);
        if (v3 != NULL && v3->f0x480_32 == 13) {
            sub_1456d6d50(v3);
            return sub_1456d6d20(v3);
        }
    }
    return (uint64_t)v2;
}
