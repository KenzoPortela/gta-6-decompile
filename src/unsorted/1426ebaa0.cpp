#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426ebaa0.h"
#include "unsorted/140001000.h"
#include "unsorted/1403e32e0.h"
#include "unsorted/1403e3370.h"
#include "unsorted/14086fec0.h"

int8_t class_146216120::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    uint32_t v1;

    v1 = a3->f0x40_32;
    if (((v1 == 32) | ((v1 == 33) & this->f0xf8_8)) == 0) {
        if ((uint8_t)this->vt->vf34(this, 0, 0)   == 0) {
            return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
        }
    }
    return 1;
}
