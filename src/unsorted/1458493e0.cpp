#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458493e0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140f9db30.h"
#include "unsorted/141371a30.h"

void class_14669bcd0::vf4()
{
    struct s_1458493e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1458493e0_32 *)this->f0x208_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        this->f0x208_64 = 0;
    }
    sub_140f9db30(((struct s_140034e90_1 *)(this->f0x218_64)));
    sub_140f9db30(((struct s_140034e90_1 *)(this->f0x210_64))); return;
}
