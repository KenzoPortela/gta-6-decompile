#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e899a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1402895d0.h"
#include "unsorted/1402e5290.h"
#include "unsorted/141046f40.h"
#include "unsorted/1417ddea0.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144ecf830.h"

int32_t class_1466b3080::vf28()
{
    struct s_145e899a0_32 *v1;
    uint8_t local_18[14];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_145e899a0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        if (this->f0x264_8 == 1) {
            sub_1402895d0(((struct s_1402895d0_0 *)(sub_144da0df0(v1->f0x9c_32))));
        }
        *(uint32_u *)&local_18[8] = 0;
        *(uint16_u *)&local_18[12] = 0;
        *(uint64_u *)local_18 = 0xffffffff40f00000;
        *(uint8_t *)&local_18[8] = 1;
        sub_1410483d0(((struct s_1410483d0_0 *)(&g_14a4a2a00)), v1, ((struct s_1410483d0_2 *)(local_18)));
    }
    sub_144ecf9b0();
    return 0;
}
