#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14211dbc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140071c90.h"
#include "unsorted/141fbfc30.h"
#include "unsorted/144dd30b0.h"

void *class_1461dcb20::sub_14211dbc0()
{
    struct s_14211dbc0_32 *v1;
    void *v2;
    struct s_14211dbc0_33 *v3;
    uint64_t v4;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (void *)sub_144dd30b0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14211dbc0_33 *)VCALL(v2, 20)(v2, 0);
        if (v3 != NULL) {
            v4 = v3->f0xaf8_64;
            if (v4 != 0) {
                v3 = (struct s_14211dbc0_33 *)((uint8_t)this->sub_140071c90(v4) == 0 ? v4 : (uint64_t)v3);
            }
            return (void *)v3;
        }
    }
    return NULL;
}
