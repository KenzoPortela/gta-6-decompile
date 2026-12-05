#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144534900.h"
#include "unsorted/140001000.h"
#include "unsorted/1407a0c50.h"
#include "unsorted/140835770.h"
#include "unsorted/141014620.h"
#include "unsorted/141589d40.h"
#include "unsorted/14241dc10.h"
#include "unsorted/144123500.h"
#include "unsorted/144dd7160.h"
#include "unsorted/145069f10.h"

void sub_144534900(struct s_144534900_0 *a1)
{
    uint32_t v1;
    struct s_144534990_0 *v2;
    uint64_t v3;
    struct s_144534900_32 *v4;

    v1 = a1->f0x4c_32;
    if (v1 == 0x5f6b9093) {
        v2 = (struct s_144534990_0 *)sub_144124180(a1->f0xa8_64);
        if (v2 == NULL) {
            return;
        }
        v3 = 0x5f6b9093;
    } else {
        if (v1 != 0x64c39146) {
            if (v1 != 0x76b9fdac) {
                return;
            }
            v4 = (struct s_144534900_32 *)sub_141014680(a1->f0xa8_64);
            if (v4 == NULL) {
                return;
            }
            sub_14158b360(sub_144dd7510(v4->f0x9c_32), 0); return;
        }
        v2 = (struct s_144534990_0 *)sub_144124180(a1->f0xa8_64);
        if (v2 == NULL) {
            return;
        }
        v3 = 0x461e92af;
    }
    sub_144534990(v2, v3); return;
}

void sub_144534990(struct s_144534990_0 *a1, uint32_t a2)
{
    struct s_144534990_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144534990_32 *)sub_1407a0c50(sub_14506c3d0(a1->f0x9c_32));
        if (v1 != NULL) {
            sub_1408407b0(v1->f0x68_64, a2, 0); return;
        }
    }
    return;
}
