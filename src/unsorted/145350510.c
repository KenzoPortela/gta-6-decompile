#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145350510.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400aea90.h"
#include "unsorted/140634760.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140d11850.h"
#include "unsorted/144fcae50.h"
#include "unsorted/145162130.h"

void sub_145350510(void)
{
    struct s_145350510_32 *v1;
    uint32_t v2, v6, v11;
    void *v3, *v4, *v12;
    struct s_145350510_33 *v5;
    struct s_144fcae50_0 *v7, *v8;
    struct s_145350510_34 *v9;
    struct s_145350510_35 *v10;
    uint64_t v13;

    v1 = *(ptr_u *)&g_149e44ec8;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = v3;
    do {
        v5 = *(ptr_u *)v4;
        v6 = v5->f0x44_32;
        if (v6 == 0) goto continue_b10;
        v7 = (struct s_144fcae50_0 *)v5->f0x48_64;
        v8 = v7;
        do {
            v9 = (struct s_145350510_34 *)sub_144fcae50(v8);
            if (v9 == NULL) goto continue_b6;
            v10 = (struct s_145350510_35 *)sub_145162130(v9->f0x9c_32);
            if (v10 == NULL) goto continue_b6;
            v11 = v10->f0x2c_32;
            if (v11 == 0) goto continue_b6;
            v12 = (void *)v10->f0x30_64;
            v13 = 0;
            do {
                sub_140634760(*(uint64_u *)(v12 + v13), v5);
                v13 = v13 + 8;
            } while ((uint64_t)v11 << 3 != v13);
        continue_b6:
            v8 = (void *)v8 + 288;
        } while ((uint64_t)v8 != (uint64_t)v6 * 288 + (uint64_t)v7);
    continue_b10:
        v4 = v4 + 8;
    } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v2 << 3));
    return;
}
