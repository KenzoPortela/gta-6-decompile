#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438a86a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/14005c700.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1409ebb20.h"
#include "unsorted/140af4eb0.h"
#include "unsorted/140c3ade0.h"
#include "unsorted/140f10540.h"
#include "unsorted/141457d00.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452dfd90.h"

void class_146519000::vf33(uint64_t a2, struct s_140f10540_0 *a3, uint64_t a4)
{
    struct s_1438a86a0_32 *v1;
    uint64_t v2;
    struct s_1438a86a0_33 *v3, *v4;

    if ((uint8_t)sub_140f10540(a3) != 0) {
        v1 = (struct s_1438a86a0_32 *)sub_1409ec6b0(this);
        if (v1 == NULL) {
            a4 = __clobbered_r9;
        } else {
            v2 = v1->f0x598_64;
            if ((v2 >> 37) & 1) {
                a4 = __clobbered_r9;
            } else {
                v1->f0x598_64 = v2 | 0x2000000000;
                a4 = __clobbered_r9;
            }
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x80;
    sub_140af4eb0(((struct s_14012eab0_0 *)(((char *)((void *)this)) + 544)), __noarg, __noarg, a4);
    sub_140c3b150(this);
    v3 = (struct s_1438a86a0_33 *)this->f0x4e8_64;
    if (v3 == NULL) {
        sub_14145b6d0(this); return;
    }
    VCALL(v3, 0)(v3, 1);
    if (this->f0x4e8_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v4 = (struct s_1438a86a0_33 *)this->f0x4e8_64;
        if (v4 != NULL) {
            sub_1452dfd90(v4, ((char *)((void *)this)) + 1256);
        }
        this->f0x4e8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    sub_14145b6d0(this); return;
}
