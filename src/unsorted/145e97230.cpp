#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e97230.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1418a2790.h"
#include "unsorted/141bebfc0.h"
#include "unsorted/141d2afa0.h"
#include "unsorted/1421499f0.h"
#include "unsorted/145227760.h"

void class_14670ca10::vf40(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    void *v1;
    struct s_141bebfc0_1 *v2;
    uint32_t v3;
    struct s_145e97230_33 *v4;
    uint64_t local_28;

    if (a3 != 1) {
        return;
    }
    if (0.0f > a2->f0x468_f32) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_141bebfc0_1 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(this->f0x8_64 + 176);
    if (v3 != 0) {
        if (v3 == 1) {
            sub_141d2afa0(((struct class_1463cd890 *)(this)), a2, v2, 0); return;
        }
    } else {
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_28);
        v4 = (struct s_145e97230_33 *)local_28;
        if (v4 != NULL) {
            if ((uint32_t)VCALL(v4, 6)(v4)   == 4) {
                v4->f0x420_8 = v4->f0x420_8 & 0xdf;
            }
        }
        sub_141bebfc0(((struct class_1463cd890 *)(this)), v2);
    }
    return;
}
