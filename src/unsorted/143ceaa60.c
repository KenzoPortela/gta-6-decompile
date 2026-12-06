#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ceaa60.h"
#include "unsorted/1400fb700.h"
#include "unsorted/140a54d90.h"
#include "unsorted/142f63360.h"
#include "unsorted/144f61f30.h"

void sub_143ceaa60(uint8_t a1)
{
    uint32_t v1, v3, v4;
    struct s_143ceaa60_33 *v2;

    if (sub_140a54d90() == 0) {
        return;
    }
    v1 = *(uint32_u *)(sub_140a54d90() + 28);
    if (v1 != 0) {
        v2 = (struct s_143ceaa60_33 *)sub_144f61f30(v1);
        if (v2 != NULL) {
            if (v2->f0x344_8 != 7) {
                v3 = *(uint32_u *)(sub_140a54d90() + 28);
                v4 = *(uint32_u *)(sub_144f61f30(v3) + 840);
                sub_142f63360(a1, v4); return;
            }
        }
    }
    return;
}
