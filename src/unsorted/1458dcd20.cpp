#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458dcd20.h"
#include "unsorted/140001000.h"
#include "unsorted/140355ca0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141187270.h"

void class_146216120::vf109(struct s_1400016d0_33 *a2, struct s_141187ca0_2 *a3)
{
    sub_141187ca0(((struct class_146209880 *)(this)), a2, a3);
    if ((uint8_t)sub_1458dcd60(this->f0x10_32, ((struct s_1458dcd60_1 *)(this->f0xb0_64))) != 0) {
        a3->f0xbe_8 = 1;
    }
    return;
}

int8_t sub_1458dcd60(uint32_t a1, struct s_1458dcd60_1 *a2)
{
    struct s_1458dcd60_32 *v1;

    if (a1 != 45 || a2 == NULL) {
        return 0;
    }
    if ((a2->f0xd0_32 & 0x7ff) == 137) {
        v1 = (struct s_1458dcd60_32 *)a2->f0x5c0_64;
        if (v1 != NULL) {
            return (v1->f0xbc_8 & 0x10) == 0;
        }
    }
    return 0;
}
