#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450ec270.h"
#include "unsorted/140004380.h"
#include "unsorted/140031a00.h"
#include "unsorted/140070be0.h"
#include "unsorted/140134e10.h"
#include "unsorted/140229490.h"
#include "unsorted/144e40400.h"
#include "unsorted/144e7f410.h"
#include "unsorted/1450ec380.h"

void class_1466d16a0::sub_1450ec270()
{
    uint32_t v1, v3, v4, v8, v10, v13;
    uint64_t v2, v6, v9, v12, v14, v15;
    struct s_140229490_0 *v5;
    void *v7;
    bool v11;
    uint8_t local_79[89];

    *(ptr_u *)&local_79[65] = (void *)sub_140004380;
    *(ptr_u *)&local_79[73] = (void *)sub_144e89130;
    *(ptr_u *)&local_79[81] = (void *)sub_144e89130;
    v1 = this->f0x29780_32;
    this->f0x29780_32 = v1 + 1;
    if (v1 >= this->f0x29734_32) {
        v2 = (uint64_t)sub_140004380;
    } else {
        v3 = v1;
        do {
            v4 = *(uint32_u *)(this->f0x29738_64 + ((uint64_t)v3 << 2));
            v5 = (struct s_140229490_0 *)sub_144e40400(v4);
            if (v5 == NULL) goto continue_b7;
            sub_140229490(v5);
            sub_1450ec380(v5);
            v6 = (uint64_t)this + 0x29750 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4);
            v7 = (void *)(v6 + 4);
            v8 = *(uint32_u *)v6;
            v9 = *(uint32_u *)v7;
            for (;;) {
                if ((uint32_t)v9 == v8) break;
                v10 = *(uint32_u *)v7;
                v11 = (uint32_t)v9 == v10;
                *(uint32_u *)v7 = v11 ? (uint32_t)(v9 + 1) : v10;
                v12 = v11 ? v9 : (uint64_t)v10;
                if ((uint32_t)v9 == v10) {
                    *(uint32_u *)(*(uint64_u *)(v6 + 8) + ((uint64_t)(uint32_t)v12 << 2)) = v4;
                    break;
                }
                v9 = v12;
            }
        continue_b7:
            v13 = this->f0x29780_32;
            this->f0x29780_32 = v13 + 1;
            v3 = v13;
        } while (v3 < this->f0x29734_32);
        v2 = *(uint64_u *)&local_79[65];
    }
    v14 = (uint64_t)local_79 & 0xfffffffffffffff0;
    ((fn_t)v2)(v14);
    v15 = *(uint64_u *)&local_79[81];
    if (v15 != 0) {
        ((fn_t)v15)(v14);
    }
    return;
}
