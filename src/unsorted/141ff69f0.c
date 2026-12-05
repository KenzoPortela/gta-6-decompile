#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff69f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140ae34f0.h"
#include "unsorted/140c81290.h"
#include "unsorted/140f1a650.h"
#include "unsorted/141717190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452dfd90.h"

int8_t sub_141ff69f0(void)
{
    struct s_1452dfd90_0 *v1;
    uint32_t v2, v3, v4, v8;
    uint8_t v5, v6, v13;
    uint64_t v7, v10;
    void *v9;
    struct s_141ff69f0_32 *v11, *v12;

    if (*(uint64_u *)&g_14a951b70 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = *(ptr_u *)&g_14a951b70;
        if (v1 != NULL) {
            sub_1452dfd90(v1, &g_14a951b70);
        }
        *(uint64_u *)&g_14a951b70 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    v2 = *(uint32_u *)&g_14abbef44;
    *(uint32_u *)&g_14a951b24 = v2;
    *(uint8_t *)&g_14a951b20 = 0;
    v3 = *(uint32_u *)&g_14a951bb0;
    v4 = *(uint32_u *)&g_14a951bb8;
    v5 = v3 != 0;
    if (((v4 != 0) & v5) != 1) {
        v6 = v5;
        *(uint32_u *)&g_14a951bb8 = 0;
        return v6;
    }
    v7 = 0;
    v8 = v4;
    do {
        v9 = *(ptr_u *)&g_14a951ba8;
        v10 = v7 << 3;
        v11 = *(ptr_u *)(v9 + v10);
        if (v11 == NULL) goto continue_b8;
        do {
            v12 = (struct s_141ff69f0_32 *)v11->f0x10_64;
            sub_144d9c130(v11);
            v8 = v8 - 1;
            v11 = v12;
        } while (v11 != NULL);
        v9 = *(ptr_u *)&g_14a951ba8;
    continue_b8:
        *(uint64_u *)(v9 + v10) = 0;
        v7 = v7 + 1;
        v13 = v7 < v3;
    } while ((v13 & (v8 != 0)) != 0);
    v6 = v13;
    *(uint32_u *)&g_14a951bb8 = 0;
    return v6;
}
