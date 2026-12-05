#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ea56f0.h"
#include "unsorted/140100770.h"
#include "unsorted/1401035c0.h"
#include "unsorted/1404dd290.h"
#include "unsorted/140b44d50.h"
#include "unsorted/1410ff6f0.h"
#include "unsorted/142ee5db0.h"
#include "unsorted/143ea4b70.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/145416470.h"

int32_t sub_143ea56f0(uint32_t a1, void *a2)
{
    struct s_143ea56f0_32 *v1;
    struct s_143ea56f0_33 *v2;
    struct s_142ee5db0_2 *v3;
    struct s_142ee5db0_3 *v4;
    uint32_t v5;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (struct s_143ea56f0_32 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
    if (v1 == NULL) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    v2 = *(ptr_u *)a2;
    if (v2 == NULL) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    if (*(uint64_u *)(v2->f0x0_64 + 16) != 0x7c0780b4e39d0f) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    sub_1450e1440(local_38, 0);
    sub_1410ff7b0((void *)v2 + 20, local_38);
    if (*(uint64_u *)local_38 == 0 || *(uint64_u *)&local_38[8] == 0) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    sub_1450e1440(local_48, 0);
    sub_1410ff7b0((void *)v2 + 36, local_48);
    if (*(uint64_u *)local_48 == 0 || *(uint64_u *)&local_48[8] == 0) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    v3 = (struct s_142ee5db0_2 *)sub_145416470(v1->f0x10_64, local_38);
    v4 = (struct s_142ee5db0_3 *)sub_145416470(v1->f0x10_64, local_48);
    if (v3 != NULL && v4 != NULL) {
        v5 = v2->f0x8_32;
        if ((uint8_t)sub_143ea4b70(v5) != 0) {
            sub_142ee5db0(&local_4c, v1, v3, v4, v5);
            return local_4c;
        }
    }
    return *(uint32_u *)&g_14ab3cd80;
}
