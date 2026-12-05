#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142130b60.h"
#include "unsorted/140007d30.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/1407ffe80.h"
#include "unsorted/1408c7210.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/145647140.h"

void class_1466a1b00__vf4(uint64_t a1, struct s_142130b60_1 *a2)
{
    struct s_142130b60_33 *v1;
    void *v2;
    uint64_t local_3b68;
    uint8_t local_3b58[15176];

    __chkstk();
    v1 = ((struct s_142130b60_33 *)(*(ptr_u *)(a2->f0x8_64 + 0x3b50)));
    if (v1 != NULL) {
        if ((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(v1->f0x3b30_64 + 16)))) != 0) {
            if ((uint8_t)sub_14069fde0(((void *)(*(uint64_u *)(v1->f0x3b30_64 + 16)))) == 0) {
                v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 56) + 152);
                ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b68))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(a2->f0x18_64)));
                sub_1408c8c30(((struct class_146696f80 *)(&local_3b68)), v1, 0);
                local_3b68 = (uint64_t)&g_146696f80;
                sub_144e2aa90(local_3b58);
            }
        }
    }
    return;
}
