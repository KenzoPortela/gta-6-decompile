#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14133ced0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001a900.h"
#include "unsorted/140040480.h"
#include "unsorted/140086830.h"
#include "unsorted/140511910.h"
#include "unsorted/1406d3150.h"
#include "unsorted/140a21470.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e52860.h"

int8_t class_14650c350__vf5(uint64_t a1, struct s_14133ced0_1 *a2)
{
    struct s_14133ced0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_14133ced0_32 *)sub_14133cf10(*(uint64_u *)a2->f0x0_64, a2->f0x8_8);
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = sub_14133cf80(v1->f0x9c_32);
        v2 = 2 - (uint8_t)v3;
    }
    return v2;
}

void *sub_14133cf10(struct s_140a22d30_0 *a1, uint8_t a2)
{
    struct s_14133cf10_32 *v1;
    void *v2;
    struct s_14133cf10_33 *v3;

    v1 = (struct s_14133cf10_32 *)sub_140a22d30(a1, a2);
    if (v1 != NULL) {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
            v2 = (void *)sub_140a22d30(a1, a2);
            if (v2 != NULL) {
                return v2;
            }
        }
    }
    v3 = (struct s_14133cf10_33 *)sub_140a22e50(a1, a2);
    if (v3 != NULL) {
        if ((uint8_t)sub_144e238f0(v3->f0x9c_32) != 0) {
            return sub_140a22e50(a1, a2);
        }
    }
    return NULL;
}

int8_t sub_14133cf80(uint32_t a1)
{
    struct s_140040480_0 *v1;
    struct s_14133cf80_32 *v2;
    struct s_140040480_0 *v3;
    struct s_14133cf80_33 *v4;
    uint32_t local_18;
    uint32_t local_14;

    if ((uint8_t)sub_144e52860(a1) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14a9b3e18;
    sub_140511970(&local_14);
    v2 = (struct s_14133cf80_32 *)sub_140040480(v1, local_14);
    if (v2 != NULL) {
        if (v2->f0x70_32 - 2 <= 4) {
            return 1;
        }
    }
    v3 = *(ptr_u *)&g_14a9b3e18;
    sub_1405119b0(&local_18);
    v4 = (struct s_14133cf80_33 *)sub_140040480(v3, local_18);
    if (v4 != NULL) {
        if (v4->f0x70_32 - 2 <= 4) {
            return 1;
        }
    }
    return 0;
}
