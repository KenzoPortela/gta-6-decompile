#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430c7f30.h"
#include "unsorted/1401ea720.h"
#include "unsorted/14021d1d0.h"
#include "unsorted/140344f00.h"
#include "unsorted/1404b0340.h"
#include "unsorted/1406578a0.h"
#include "unsorted/1420cad50.h"
#include "unsorted/144e7e5f0.h"

int32_t sub_1430c7f30(struct s_14065f580_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1420cad50_1 *v1;
    uint64_t v2;
    struct s_144e7e5f0_0 *v3;
    uint8_t v4;
    void *v5;
    uint32_t local_44;
    uint8_t local_40[24];

    local_44 = a3;
    sub_14021d8c0(local_40, a2, 0, 0);
    v1 = (struct s_1420cad50_1 *)sub_14021d280(local_40);
    if (v1 == NULL) {
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_144e7e5f0_0 *)sub_14065f580(a1, &local_44, v1, 0);
        v4 = v3 == NULL;
        if ((a4 | v4) != 0) {
            v2 = ((uint64_t)a1 & 0xffffffffffffff00) | v4;
        } else {
            sub_144e7e5f0(v3, 3, 1);
            v2 = 0;
        }
    }
    v5 = *(ptr_u *)&local_40[16];
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
}
