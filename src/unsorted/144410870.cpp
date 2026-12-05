#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144410870.h"
#include "unsorted/140096e60.h"
#include "unsorted/1405583d0.h"
#include "unsorted/1420e6580.h"
#include "unsorted/142dfc200.h"

int8_t class_14660e210::vf4(struct s_140096f50_41 *a2)
{
    void *v1;
    struct s_144410870_32 *v2;
    uint32_t v3;

    v1 = (void *)a2->f0x98_64;
    if (v1 != NULL) {
        v2 = (struct s_144410870_32 *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)(v1)) + 8)));
        if (v2 != NULL) {
            if ((uint8_t)VCALL(v2, 0)(v2, 3)   != 0) {
                v3 = v2->f0xdc_32;
                return v3 == this->f0x10_32;
            }
        }
    }
    return 0;
}
