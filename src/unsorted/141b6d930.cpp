#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b6d930.h"
#include "unsorted/1407e1060.h"
#include "unsorted/14175ba70.h"
#include "unsorted/143c3fd20.h"
#include "unsorted/144c61980.h"

void class_1466feb10::sub_141b6d930()
{
    void *v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_18;

    if (this->f0xf8_64 != 0) {
        return;
    }
    v1 = *(ptr_u *)(this->f0x8_64 + 280);
    if (v1 == NULL) {
        return;
    }
    if ((*(uint8_t *)v1 & 0x20) == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_144c651f0)(this,   &v2);
        if (1.1920929e-7f > as_f32((uint32_t)v2)) {
            sub_14175ba70(&local_18);
            v3 = local_18;
            this->f0xf8_64 = v3;
            if ((uint8_t)sub_143c3fd20(((struct s_143c3fd20_0 *)(*(uint64_u *)&g_14ab5cdb8)), v3, ((struct class_1463cd890 *)(this)), *(uint64_u *)(this->f0x8_64 + 280)) == 0) {
                this->f0xf8_64 = 0;
            }
        }
    }
    return;
}
