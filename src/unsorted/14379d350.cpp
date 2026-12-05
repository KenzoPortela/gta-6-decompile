#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14379d350.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140086830.h"
#include "unsorted/1406d3150.h"
#include "unsorted/140a21470.h"
#include "unsorted/14379d220.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f68bd0.h"
#include "unsorted/145285440.h"

int32_t class_14650ae80::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    uint8_t v1;
    struct s_140a21e10_0 *v2;
    struct s_14379d350_32 *v3;
    uint32_t v4, v5, v8;
    uint64_t v6;
    struct s_14379d350_33 *v7;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = (struct s_14379d350_32 *)sub_140a21e10(v2, v1);
    v4 = (rbx & 0xffffffffffffff00) | 2;
    if (v3 == NULL) {
        return v4;
    }
    v5 = this->f0x10_32;
    if (v3->f0x30_8 != 3) {
        local_48 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_48, local_38);
        v6 = sub_145289370(local_38, v5);
    } else {
        v7 = (struct s_14379d350_33 *)sub_140a22d30(v2, v1);
        v8 = v7->f0x9c_32;
        local_58 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        v6 = sub_144f68bd0(&local_58, v8, v5);
    }
    if ((uint8_t)v6 != 0) {
        v4 = (rbx & 0xffffffffffffff00) | 1;
    }
    return v4;
}
