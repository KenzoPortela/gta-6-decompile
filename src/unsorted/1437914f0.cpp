#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437914f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140080df0.h"
#include "unsorted/140086830.h"
#include "unsorted/140a21470.h"
#include "unsorted/143791430.h"
#include "unsorted/144da10f0.h"
#include "unsorted/1452f0240.h"

int32_t class_14650dd00::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    struct s_1437914f0_32 *v1;
    uint64_t v2;
    struct s_1437914f0_33 *v3;
    struct s_1437914f0_34 *v4;
    struct s_1437914f0_35 *v5;

    v1 = (struct s_1437914f0_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_1437914f0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_1437914f0_34 *)sub_1452f0240(((struct s_14019bd30_0 *)(v3->f0x650_64)));
    if (v4 != NULL) {
        v5 = (struct s_1437914f0_35 *)v4->f0x180_64;
        if (v5 != NULL) {
            v2 = (rbx & 0xffffffffffffff00) | 1;
            if (v5->f0xc_32 == this->f0x10_32) {
                return v2;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | 2;
}
