#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442dabe0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1413124e0.h"
#include "unsorted/1442daa90.h"
#include "unsorted/144db7a60.h"
#include "unsorted/145026bd0.h"
#include "unsorted/14523f890.h"
#include "unsorted/14523f8e0.h"

void class_1465cc9b0::vf4()
{
    struct s_144db7a60_0 *v1;
    struct class_1462e6510 *v2;
    uint64_t v3, v9, v10, v14;
    uint8_t v4;
    struct s_1442dabe0_34 *v5;
    struct s_1442dabe0_35 *v6;
    uint32_t v7, v12;
    void *v8, *v13;
    struct s_1442dabe0_37 *v11;
    struct s_1442dabe0_38 *v15;
    struct s_1442dabe0_39 *v16;

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = (struct class_1462e6510 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = ((uint64_t)(class_1462e6510__vf36(v2)));
    if (v3 == 0) {
        return;
    }
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v4 == 255) {
        return;
    }
    if (*(uint64_u *)(v3 + ((uint64_t)v4 << 3) + 16) == 0) {
        return;
    }
    v5 = ((struct s_1442dabe0_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_14523f8e0(v1))) + 32) + 40)));
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1442dabe0_35 *)v5->f0x20_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x4_32;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)v6->f0x8_64;
    v9 = *(uint64_u *)(this->f0x8_64 + 16);
    v10 = 0;
    for (;;) {
        v11 = ((struct s_1442dabe0_37 *)(*(ptr_u *)(((char *)(v8)) + v10)));
        if (v11->f0x18_64 == v9) break;
        v10 = v10 + 8;
        if ((uint64_t)v7 << 3 == v10) {
            return;
        }
    }
    do {
        v12 = v11->f0xc_32;
        if (v12 == 0) goto continue_b16;
        v13 = (void *)v11->f0x10_64;
        v14 = 0;
        do {
            v15 = ((struct s_1442dabe0_38 *)(*(ptr_u *)(((char *)(v13)) + v14)));
            if (v15 == NULL) goto continue_b15;
            if ((uint8_t)VCALL(v15, 0)(v15, 0x29432610)   != 0) {
                v16 = (struct s_1442dabe0_39 *)sub_14523f890(((void *)(this->f0x10_64)));
                sub_141317e70(((struct s_1401ea720_1 *)(v15->f0xc0_64)), ((struct s_1400199d0_0 *)(v16->f0x50_64))); return;
            }
        continue_b15:
            v14 = v14 + 8;
        } while ((uint64_t)v12 << 3 != v14);
    continue_b16:
        v11 = (struct s_1442dabe0_37 *)v11->f0x28_64;
    } while (v11 != NULL);
    return;
}
