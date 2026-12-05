#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142094600.h"
#include "unsorted/140007210.h"
#include "unsorted/1402895d0.h"
#include "unsorted/1408ec6a0.h"
#include "unsorted/144da0df0.h"

int8_t sub_142094600(struct s_142094600_0 *a1)
{
    uint64_t v1;
    struct s_1402895d0_0 *v2;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        if ((uint8_t)sub_1408f0f60((void *)a1 + 128, 6, 3000) != 0) {
            v2 = (struct s_1402895d0_0 *)sub_144da0df0(*(uint32_u *)(v1 + 156));
            if (v2 != NULL) {
                sub_1402895d0(v2);
                return 1;
            }
        }
    }
    return 0;
}
