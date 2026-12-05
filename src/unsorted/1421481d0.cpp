#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421481d0.h"
#include "unsorted/140005420.h"
#include "unsorted/14006aa70.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/140607770.h"
#include "unsorted/140661a20.h"
#include "unsorted/1407c0ca0.h"
#include "unsorted/1418ad4f0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144fcf400.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145335d00.h"

void class_1467121a0::vf42(void *a2, uint32_t a3)
{
    struct s_145100c20_0 *v1;
    uint8_t v2, v7;
    uint64_t v3;
    uint32_t v4, v6;
    struct s_1421481d0_33 *v5;
    struct s_144fcf720_0 *v8;
    struct s_140666ae0_0 *v9;
    uint64_t local_80;
    uint64_t local_78;

    v1 = (struct s_145100c20_0 *)this->f0x48_64;
    sub_145100c20(v1, &local_78);
    if (local_78 == 0) {
        v2 = (*(uint8_t *)(((char *)(a2)) + 1172) & 0x20) >> 5;
    } else {
        sub_145100c20(v1, &local_80);
        v3 = sub_144da4370(((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)(local_80 + 192));
        if ((uint8_t)v3 != 0) {
            v2 = 1;
        } else {
            v2 = (*(uint8_t *)(((char *)(a2)) + 1172) & 0x20) >> 5;
        }
    }
    if ((this->f0x89_8 & 0x40) != 0) {
        if ((v2 | *(uint8_t *)(((char *)(a2)) + 80)) == 1) {
            v4 = (uint32_t)*(uint8_t *)(((char *)(a2)) + 81) << 3;
        } else {
            v4 = 8;
        }
    } else {
        v4 = (uint32_t)*(uint8_t *)(((char *)(a2)) + 81) << 3;
    }
    if (v4 != a3) {
        return;
    }
    sub_1407c0d20(((struct class_1463cd890 *)(this)), &local_80);
    v5 = (struct s_1421481d0_33 *)local_80;
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x10c_32;
    v7 = v5->f0x118_8;
    if ((uint8_t)sub_145335db0(v6, v7) == 0) {
        return;
    }
    if ((uint8_t)sub_1407c11e0(((struct s_140607850_1 *)(((char *)((void *)v5)) + 264))) == 0) {
        v8 = (struct s_144fcf720_0 *)sub_145335e90(v6, v7);
        if (v8 != NULL) {
            sub_144fcf720(v8, &local_78);
        }
        v9 = (struct s_140666ae0_0 *)sub_1407c10d0(v5);
        sub_140666ae0(v9, ((struct s_14011d5f0_0 *)(v5->f0x120_64)));
        v5->f0x179_8 = v5->f0x179_8 | 1;
        this->f0xa0_8 = this->f0xa0_8 & 0xfe;
    }
    return;
}
