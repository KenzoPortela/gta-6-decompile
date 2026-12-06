#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142020dc0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1402769a0.h"
#include "unsorted/144f11ef0.h"

struct s_1400d5340_47 *class_146401bd0::vf6()
{
    struct s_142020dc0_16 *v1;

    v1 = (struct s_142020dc0_16 *)sub_144f12500(*(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 160) + 156));
    if ((v1->f0x214_8 & 0x20) == 0) {
        this->f0x30_8 = this->f0x30_8 & 0xfe;
    }
    return v1;
}
