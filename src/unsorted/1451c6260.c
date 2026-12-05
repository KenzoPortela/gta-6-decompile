#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451c6260.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/14184cea0.h"
#include "unsorted/144d9eda0.h"
#include "unsorted/144e4f4a0.h"
#include "unsorted/144e4f4f0.h"
#include "unsorted/144e51210.h"

int32_t sub_1451c6260(void *a1)
{
    struct s_144e4f4f0_0 *v1;
    struct s_1451c6260_32 *v2;
    uint32_t v3, v4;
    uint8_t local_1c[12];

    if ((uint8_t)sub_144e51f40(*(uint32_u *)a1) == 0) {
        return 0;
    }
    sub_1400e8f70(local_1c, 0);
    v1 = (struct s_144e4f4f0_0 *)sub_144d9eda0();
    v2 = (struct s_1451c6260_32 *)sub_144e4f4a0(v1, *(uint32_u *)a1);
    if (v2 == NULL) {
        v3 = 0;
        sub_1400e8c30(local_1c);
        return v3;
    }
    v4 = ((uint32_t)v2->f0x1a_16 >> 5) & 0xf;
    if (v4 == 4) {
        v3 = 2;
    } else if (v4 != 5) {
        v3 = (uint16_t)v4 < 4;
    } else {
        v3 = 4;
    }
    sub_1400e8c30(local_1c);
    return v3;
}
