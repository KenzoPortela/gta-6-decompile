#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bd27f0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140096e60.h"
#include "unsorted/14041fc70.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405949b0.h"
#include "unsorted/1409cfe30.h"
#include "unsorted/141b67a80.h"
#include "unsorted/141bd2e40.h"
#include "unsorted/145490090.h"

void *class_14672f150::vf4(void *a2, struct s_14059c4b0_32 *a3, struct s_14041fc70_0 *a4)
{
    struct s_141bd27f0_34 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_141bd27f0_35 *v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_38[16];

    v1 = ((struct s_1409d0020_35 *)(*(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 472)));
    if ((uint8_t)sub_14059c660(a3->f0x0_32, ((struct s_14059c660_1 *)(a3->f0x8_64)), v1->f0x28_64, v1->f0x38_64) == 0) {
        v2 = 0;
        *(uint8_t *)a2 = v2;
        return a2;
    }
    sub_141bd2e40(this, ((struct s_141bd2e40_1 *)(local_38)), ((struct s_141bd2e40_2 *)(a3)), &local_40);
    v3 = *(uint64_u *)&local_38[8];
    if (v3 == -1) {
        v2 = 0;
        *(uint8_t *)a2 = v2;
        return a2;
    }
    v4 = ((struct s_140096f50_131 *)(*(ptr_u *)local_38));
    if (this->f0x40_8 == 1) {
        v5 = (void *)(v4->f0x20_64 + (v3 << 5));
        if ((*(uint8_t *)(((char *)(v5)) + 1) & 2) != 0) {
            if (*(uint64_u *)(*(uint64_u *)(((char *)(v5)) + 8) + 8) == 0) {
                sub_141b67a80(((struct s_141b67370_32 *)(this->f0x48_64)), ((struct s_141a1b740_2 *)(v5)), local_40);
                v2 = 0;
                *(uint8_t *)a2 = v2;
                return a2;
            }
        }
    }
    sub_145490090(a4, ((struct s_140d5fa90_0 *)((v3 << 5) + v4->f0x28_64)));
    v2 = 1;
    *(uint8_t *)a2 = v2;
    return a2;
}
