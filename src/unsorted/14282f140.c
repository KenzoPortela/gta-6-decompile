#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14282f140.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14036d3f0.h"
#include "unsorted/140dd7ef0.h"
#include "unsorted/144dd7160.h"

int8_t sub_14282f140(struct s_14282f140_0 *a1, uint32_t a2)
{
    struct s_14282f140_32 *v1;
    uint64_t v2;
    uint8_t v3;

    if (a1 == NULL) {
        return 0;
    }
    if ((a1->f0xac8_8 & 2) != 0) {
        v1 = (struct s_14282f140_32 *)sub_144dd7540(a2);
        if (v1 != NULL) {
            v2 = sub_14036d3f0(v1->f0x14_32);
            v3 = 1;
            if ((uint8_t)v2 != 0) {
                return v3;
            }
        }
    }
    return 0;
}
