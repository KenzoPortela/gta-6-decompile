#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fdaef0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400668b0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/145305070.h"

int8_t sub_141fdaef0(struct s_141fdaef0_0 *a1, uint32_t a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1, v5, v9;
    struct s_141fdaef0_32 *v2, *v6;
    uint32_t v3, v4, v8, v11;
    uint64_t v7;
    struct s_141fdaef0_33 *v10;

    v1 = a5;
    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    v2 = (struct s_141fdaef0_32 *)sub_145305070(a1, a2);
    if (v2 == NULL) {
        return v2 != NULL;
    }
    v3 = v2->f0x34_32;
    v4 = v3 & 0x10000;
    *(uint8_t *)a3 = (uint8_t)(v3 >> 15) & 1;
    *(uint8_t *)a4 = (uint8_t)(v4 >> 16);
    v5 = *(uint8_t *)a3;
    if ((((v5 ^ 1) & (v4 == 0)) | v1) != 0) {
        return v2 != NULL;
    }
    v6 = (struct s_141fdaef0_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v6 == NULL) {
        return v2 != NULL;
    }
    v7 = v6->f0x8_64;
    v8 = 0;
    v9 = v5;
    for (;;) {
        if (v8 >= (uint32_t)sub_144db6280(v7)) break;
        if (a2 == v8) goto continue_b8;
        if (sub_144db6390((void *)v6 + 64, v8) == 0) goto continue_b8;
        v10 = (struct s_141fdaef0_33 *)sub_145305070(a1, v8);
        if (v10 == NULL) goto continue_b8;
        v11 = v10->f0x34_32;
        if ((v11 >> 18) & 1) {
            *(uint8_t *)a3 = 0;
            v9 = 0;
        }
        if ((v11 >> 19) & 1) {
            *(uint8_t *)a4 = 0;
            v9 = *(uint8_t *)a3;
        }
        if ((v9 & 1) == 0 && *(uint8_t *)a4 != 1) break;
    continue_b8:
        v8 = v8 + 1;
    }
    return v2 != NULL;
}
