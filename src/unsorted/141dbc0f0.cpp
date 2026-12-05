#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dbc0f0.h"
#include "unsorted/14031f740.h"
#include "unsorted/14031f7c0.h"
#include "unsorted/14088add0.h"
#include "unsorted/14402cc00.h"
#include "unsorted/144042ae0.h"
#include "unsorted/1440437f0.h"
#include "unsorted/145879e50.h"
#include "unsorted/1458d68b0.h"
#include "unsorted/145de07f0.h"
#include "unsorted/145de0890.h"

int32_t class_1461a9480::sub_141dbc0f0(uint32_t a2, uint32_t a3)
{
    struct s_14031f840_0 *v1, *v3;
    struct s_144043570_0 *v2;
    uint64_t v4;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[8];
    uint64_t local_30;

    v1 = (struct s_14031f840_0 *)this->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14031f840(v1) != 0 || ((a2 != 0) | (uint8_t)a3) == 0) {
        return 0;
    }
    sub_1440437f0(((struct s_140005030_32 *)(&local_30)), this->f0x18_32);
    if ((uint8_t)sub_1458d68b0(v1, local_30) != 0) {
        if ((uint8_t)sub_14402f120(((struct s_14045e5d0_0 *)(this->f0x50_64)), a2) != 0) {
            this->vt->vf30(this, &local_3c);
            v2 = ((struct s_144043570_0 *)(*(ptr_u *)&g_14999abe0));
            v3 = (struct s_14031f840_0 *)this->f0x50_64;
            local_40 = local_3c;
            sub_144043570(v2, local_38, &local_40, ((struct s_141d1b8d0_1 *)(v3)));
            sub_145de0890(((char *)((void *)this)) + 88, local_38);
            sub_145879e50(local_38);
            v4 = sub_145de07f0(((struct s_14088b410_0 *)(this->f0x58_64)));
            return v4;
        }
    }
    return 0;
}
