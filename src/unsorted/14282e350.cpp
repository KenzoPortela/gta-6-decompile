#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14282e350.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140034db0.h"
#include "unsorted/140064010.h"
#include "unsorted/1434014a0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144ebf810.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1451cc460.h"
#include "unsorted/1453fe500.h"

void class_1462f7170::vf30(uint32_t a2, void *a3)
{
    struct s_14282e350_32 *v1;
    struct s_144e2ab30_2 *v2;
    uint8_t local_48[40];

    v1 = (struct s_14282e350_32 *)sub_1451cc460(this->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_144e2ab30_2 *)sub_1434014a0(((struct s_14122faf0_45 *)(v1->f0x100_64)));
        if (v2 != NULL) {
            sub_144e2ab00(((struct s_1405668f0_0 *)(local_48)), ((struct class_146699e40 *)(*(uint64_u *)(*(uint64_u *)(((char *)(class_1462e6510__vf36((struct class_1462e6510 *)this))) + 128) + 64))), v2);
            sub_1453fe500(((struct s_1405668f0_0 *)(local_48)), a2, a3);
            sub_144e2aa90(local_48);
            return;
        }
    }
    sub_144ec0a70(((struct class_146699e40 *)(class_1462e6510__vf21((struct class_1462e6510 *)this))), a2, a3); return;
}
