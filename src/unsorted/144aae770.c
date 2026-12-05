#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aae770.h"
#include "unsorted/140001000.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400b1780.h"
#include "unsorted/140a45890.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/1410ff6f0.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450e0d10.h"

int32_t sub_144aae770(struct s_144aae770_0 *a1, struct s_1410ff7b0_0 *a2)
{
    struct s_144aae770_32 *v1;
    struct s_144aae770_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint8_t local_28[16];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144aae770_32 *)sub_1450ab0d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_1450e1440(local_28, 0);
    if (a2 != NULL) {
        sub_1410ff7b0(a2, local_28);
    }
    v2 = (struct s_144aae770_33 *)v1->f0x10_64;
    v3 = sub_140c59a70(v2->f0x60_32, v2->f0x68_64, local_28);
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = (uint32_t)sub_140a47e90(v3 + 136);
    }
    return v4;
}
