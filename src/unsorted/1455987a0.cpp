#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455987a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1405288e0.h"
#include "unsorted/1420ec0e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/1450ea720.h"

int32_t class_146603b90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1455987a0_32 *v1;

    v1 = (struct s_1455987a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ead8e0(v1, 0) == 0) {
        return 0;
    }
    if (this->f0x14_8 == 1) {
        if ((uint8_t)sub_1450ea720(v1) == 0) {
            if ((uint8_t)sub_140529280(v1->f0x9c_32) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
