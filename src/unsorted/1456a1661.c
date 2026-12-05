#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a1661.h"
#include "unsorted/140053760.h"
#include "unsorted/14218ff2c.h"
#include "unsorted/142e5d590.h"

struct s_1456a1661_1 *sub_1456a1661(struct s_1456a1661_0 *a1, struct s_1456a1661_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v6, v7, v9, v11, v12, v14, v16, v17, v19, v21, v22, v23, v25, v26;
    bool v3, v5, v8, v10, v13, v15, v18, v20, v24;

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
    __unknown("unlifted adox",   mulhi_u64(a3, v12),   0,   v10,   &v15,   &v16);
    a1->f0x18_64 = v14;
    v17 = a2->f0x20_64;
    __unknown("unlifted adcx",   a3 * v17,   v16,   v13,   &v18,   &v19);
    __unknown("unlifted adox",   mulhi_u64(a3, v17),   0,   v15,   &v20,   &v21);
    a1->f0x20_64 = v19;
    v22 = a2->f0x28_64;
    __unknown("unlifted adcx",   a3 * v22,   v21,   v18,   &v23,   &v24);
    __unknown("unlifted adox",   mulhi_u64(a3, v22),   0,   v20,   &v25);
    __unknown("unlifted adcx",   v25,   0,   v24,   &v26);
    a1->f0x28_64 = v23;
    a1->f0x30_64 = v26;
    return a2;
}
