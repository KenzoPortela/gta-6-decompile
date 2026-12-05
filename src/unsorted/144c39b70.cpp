#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c39b70.h"
#include "unsorted/140004b40.h"
#include "unsorted/14236d6e0.h"
#include "unsorted/143c39820.h"
#include "unsorted/144c399e0.h"
#include "unsorted/144d9dab0.h"

void class_146709ed0::vf42(void *a2, uint32_t a3)
{
    uint8_t v1;

    if (a3 == 8) {
        if (this->f0xa0_8 != 1) {
            return;
        }
    } else {
        if (a3 != 0) {
            return;
        }
        if (*(uint8_t *)(((char *)(a2)) + 80) != 1) {
            v1 = *(uint8_t *)(((char *)(a2)) + 81);
            this->f0xa0_8 = v1;
            if (v1 != 0) {
                return;
            }
        } else {
            this->f0xa0_8 = 0;
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45e60)));
    sub_142370890(this->f0x98_32, this->f0x9c_32);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45e60))); return;
}
