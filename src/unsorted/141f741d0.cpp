#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f741d0.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/140983660.h"
#include "unsorted/140f29fc0.h"
#include "unsorted/141326ec0.h"

void class_1461d8570::vf2(struct s_140983c90_3 *a2)
{
    void *v1;

    this->f0x28_32 = a2->f0x1c_32;
    this->f0x30_64 = a2->f0x10_64;
    v1 = (void *)sub_14006e770(a2->f0x18_32);
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 9))(v1)   != 0) {
        if (*(uint8_t *)(VCALL(v1, 39)(v1)   + 48) != 2) {
            if (*(uint8_t *)(VCALL(v1, 39)(v1)   + 48) != 4) {
                return;
            }
        }
        sub_141329080(((char *)((void *)this)) + 32, ((struct s_1400016d0_33 *)(((char *)(v1)) + 184))); return;
    }
    return;
}
