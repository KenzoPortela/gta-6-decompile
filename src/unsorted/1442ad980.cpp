#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ad980.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1414eda20.h"
#include "unsorted/1442ad910.h"

void *class_1465d1190::vf1(struct s_14004dc20_0 *a2)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;

    v1 = (void *)sub_1414eda60(this->f0x10_32, a2);
    if (v1 != NULL) {
        v2 = this->f0x18_32;
        v3 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
        if (this->f0x1c_8 != 1) {
            v4 = (uint64_t)v1 + ((uint64_t)(v2 >> 5) << 2) + 1584;
            *(uint32_u *)v4 = *(uint32_u *)v4 & ~v3;
        } else {
            v5 = (uint64_t)v1 + ((uint64_t)(v2 >> 5) << 2) + 1584;
            *(uint32_u *)v5 = *(uint32_u *)v5 | v3;
        }
    }
    return v1;
}
