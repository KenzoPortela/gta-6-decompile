#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142649270.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140327520.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/141416500.h"
#include "unsorted/144e52850.h"

void sub_142649270(struct s_142649270_0 *a1, struct class_1463425e0 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x18_8;
    a1->f0x18_8 = v1 & 0xfe;
    v2 = *(uint32_u *)(a2->f0x10_64 + 156);
    if ((uint8_t)sub_144e52850(v2) == 0) {
        if (sub_140d49190(v2, 1) == 0) {
            a1->f0x18_8 = v1 | 1;
        }
    }
    return;
}
