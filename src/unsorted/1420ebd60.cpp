#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ebd60.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda820.h"
#include "unsorted/1453d8250.h"

int8_t class_146604970::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ebd60_32 *v1;
    struct s_1453d8250_0 *v2;
    uint64_t v3;

    v1 = (struct s_1420ebd60_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1453d8250_0 *)sub_144eda820(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_1453d8250(v2, this->f0x14_8, this->f0x15_8, this->f0x16_8);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
