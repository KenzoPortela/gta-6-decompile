#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d81710.h"
#include "unsorted/1402665b0.h"
#include "unsorted/140323c20.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1451e0b00.h"

void sub_143d81710(int32_t a1, int32_t a2)
{
    int32_t v1, v2, v3;
    uint32_t v4;
    uint64_t v5, v6;
    struct s_1451e0b00_0 *v7;

    v1 = *(uint32_u *)&g_1499f704c;
    v2 = v1 / a1;
    v3 = v1 % a1;
    v4 = (v3 > a2) + (uint32_t)v2;
    if (v4 == 0) {
        return;
    }
    v5 = ((int64_t)((v3 >= a2 ? a2 : v3) + v2 * a2) << 3) + *(uint64_u *)&g_1499f7050;
    v6 = 0;
    do {
        v7 = (struct s_1451e0b00_0 *)sub_1450f21c0(*(uint32_u *)(*(uint64_u *)(v5 + v6) + 156));
        if (v7 != NULL) {
            sub_1451e0b00(v7);
        }
        v6 = v6 + 8;
    } while ((uint64_t)v4 << 3 != v6);
    return;
}
