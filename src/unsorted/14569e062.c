#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14569e062.h"
#include "unsorted/1400548c0.h"
#include "unsorted/141f75d10.h"
#include "unsorted/14218ff2c.h"

struct s_14569e062_1 *sub_14569e062(struct s_14569e062_0 *a1, struct s_14569e062_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v6, v7, v9, v11, v12, v13, v15, v16;
    bool v3, v5, v8, v10, v14;

    v1 = a2->f0x0_64;
    a1->f0x0_64 = a3 * v1;
    v2 = a2->f0x8_64;
    __unknown("unlifted adcx",   a3 * v2,   mulhi_u64(a3, v1),   0,   &v3,   &v4);
    __unknown("unlifted adox",   mulhi_u64(a3, v2),   0,   0,   &v5,   &v6);
    a1->f0x8_64 = v4;
    v7 = a2->f0x10_64;
    __unknown("unlifted adcx",   a3 * v7,   v6,   v3,   &v8,   &v9);
    __unknown("unlifted adox",   mulhi_u64(a3, v7),   0,   v5,   &v10,   &v11);
    a1->f0x10_64 = v9;
    v12 = a2->f0x18_64;
    __unknown("unlifted adcx",   a3 * v12,   v11,   v8,   &v13,   &v14);
    __unknown("unlifted adox",   mulhi_u64(a3, v12),   0,   v10,   &v15);
    __unknown("unlifted adcx",   v15,   0,   v14,   &v16);
    a1->f0x18_64 = v13;
    a1->f0x20_64 = v16;
    return a2;
}
