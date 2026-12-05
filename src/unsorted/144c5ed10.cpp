#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c5ed10.h"
#include "unsorted/140001000.h"
#include "unsorted/14005c700.h"
#include "unsorted/142966e50.h"
#include "unsorted/144c54510.h"
#include "unsorted/144c5ec00.h"
#include "unsorted/144f66340.h"

void class_146713610::vf3(uint64_t a2, uint8_t a3)
{
    struct s_144c5ed10_32 *v1;
    struct s_142966ee0_0 *v2;

    if (((this->f0xb0_8 ^ 1) | a3) == 0) {
        v1 = (struct s_144c5ed10_32 *)sub_144c549e0(((struct class_1463cd890 *)(this)));
        if (v1 != NULL) {
            v2 = (struct s_142966ee0_0 *)sub_144f664d0(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_142966ee0(v2);
            }
        }
    }
    this->f0xb0_8 = 0;
    return;
}
