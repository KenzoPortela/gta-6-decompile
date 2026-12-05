#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455351a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1407decb0.h"
#include "unsorted/140af7130.h"
#include "unsorted/144d9dab0.h"

int32_t sub_1455351a0(void *a1)
{
    uint32_t v1, v2, v5, v6, v7, v11, v13, v14, v19;
    void *v3, *v4, *v8, *v12, *v15;
    uint64_t v9, v10, v16, v17, v18;

    sub_140004b40(&g_148982200);
    v1 = *(uint32_u *)&g_148982174;
    if (v1 == 0) {
        v2 = 0xffffffff;
        sub_144d9dab0(&g_148982200);
        return v2;
    }
    v3 = *(ptr_u *)&g_148982178;
    v4 = *(ptr_u *)&g_1489821e8;
    v5 = *(uint32_u *)&g_1489821f4;
    if (v5 == 0) {
        v6 = 0;
        v2 = 0;
        for (;;) {
            if (*(uint64_u *)(v3 + ((uint64_t)(uint16_t)v6 << 3)) != (uint64_t)a1) goto continue_14553526a;
            v7 = *(uint32_u *)&g_1489821e4;
            if (v7 == 0) {
                v8 = v4;
            } else {
                v9 = (uint64_t)v7 << 1;
                v8 = v4;
                v10 = v9;
                while (*(uint16_u *)v8 != (uint16_t)v6) {
                    if (v10 == 2) {
                        v8 = v4 + v9;
                        break;
                    }
                    v8 = v8 + 2;
                    v10 = v10 - 2;
                }
            }
            if ((uint64_t)v8 == (uint64_t)v4 + ((uint64_t)*(uint32_u *)&g_1489821e4 << 1)) {
                sub_144d9dab0(&g_148982200);
                return v2;
            }
        continue_14553526a:
            v11 = v6 + 1;
            if (v1 <= (uint16_t)v11) {
                v2 = 0xffffffff;
                sub_144d9dab0(&g_148982200);
                return v2;
            }
            v6 = v11;
            v2 = (uint16_t)v11;
        }
    }
    v12 = *(ptr_u *)&g_1489821f8;
    v13 = 0;
    v2 = 0;
    do {
        if (*(uint64_u *)(v3 + ((uint64_t)(uint16_t)v13 << 3)) != (uint64_t)a1) goto continue_14553520e;
        v14 = *(uint32_u *)&g_1489821e4;
        if (v14 == 0) {
            v15 = v4;
        } else {
            v16 = (uint64_t)v14 << 1;
            v15 = v4;
            v17 = v16;
            while (*(uint16_u *)v15 != (uint16_t)v13) {
                if (v17 == 2) {
                    v15 = v4 + v16;
                    break;
                }
                v15 = v15 + 2;
                v17 = v17 - 2;
            }
        }
        if ((uint64_t)v15 != (uint64_t)v4 + ((uint64_t)*(uint32_u *)&g_1489821e4 << 1)) goto continue_14553520e;
        v18 = 0;
        while (*(uint16_u *)(v12 + v18) != (uint16_t)v13) {
            v18 = v18 + 2;
            if ((uint64_t)v5 << 1 == v18) {
                sub_144d9dab0(&g_148982200);
                return v2;
            }
        }
    continue_14553520e:
        v19 = v13 + 1;
        v13 = v19;
        v2 = (uint16_t)v19;
    } while (v1 > (uint16_t)v13);
    v2 = 0xffffffff;
    sub_144d9dab0(&g_148982200);
    return v2;
}
