#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14373e590.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140c16380.h"
#include "unsorted/142ce8de0.h"
#include "unsorted/1439a8a80.h"
#include "unsorted/1439a8c80.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1450ade90.h"

int8_t class_1463596e0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373e590_32 *v1;
    struct s_14373e590_33 *v2;
    uint32_t v3, v5, v8, v11;
    void *v4;
    uint64_t v6, v7, v9, v10;
    uint8_t v12;

    v1 = (struct s_14373e590_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14373e590_33 *)sub_1450ade90(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = this->f0x14_32;
        v4 = (void *)v2->f0x38_64;
        v5 = v2->f0x40_32;
        v6 = sub_1439a8a80(v4, v5, v3);
        v7 = sub_1439a8c80(v4, v5, v3);
        v8 = (uint8_t)sub_144e3f230((uint32_t)v7, (uint32_t)v6) != 0 ? (uint32_t)v7 : (uint32_t)v6;
        v9 = sub_144fd53c0();
        v10 = sub_144dc06d0(v8, (uint32_t)v9);
        if ((uint32_t)v10 > this->f0x18_32) {
            v11 = this->f0x1c_32;
            v12 = 1;
            if (v11 == 0 || (uint32_t)v10 <= v11) {
                return v12;
            }
        }
    }
    return 0;
}
