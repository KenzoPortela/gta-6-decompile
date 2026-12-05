#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa2e50.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140438fa0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/141aeea70.h"
#include "unsorted/144aa2f10.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eda820.h"
#include "unsorted/1450a9db0.h"

void sub_144aa2e50(struct s_144aa2e50_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_144aa2e50_32 *v1;
    struct s_144aa2e50_33 *v2;
    struct s_144aa2e50_34 *v3;
    uint32_t v4, v5;
    struct s_1409a0580_0 *v6;

    if (a1 == NULL) {
        return;
    }
    if (sub_1450ab0d0(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_144aa2e50_32 *)sub_141aeea70(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144aa2e50_33 *)v1->f0x78_64;
    if (v2 == NULL) {
        sub_144aa2f10(a1, v1, a3, a4, a5, a6, a7); return;
    }
    v3 = (struct s_144aa2e50_34 *)v2->f0x28_64;
    if (v3 == NULL) {
        sub_144aa2f10(a1, v1, a3, a4, a5, a6, a7); return;
    }
    v4 = a1->f0x9c_32;
    v5 = *(uint32_u *)(v3->f0x10_64 + 848) & 0x8000;
    if ((uint8_t)sub_144e238f0(v4) != 0 && v5 != 0) {
        v6 = (struct s_1409a0580_0 *)sub_144eda820(v4);
        if (v6 != NULL) {
            sub_1409a0580(v6, 0);
        }
    }
    sub_144aa2f10(a1, v1, a3, a4, a5, a6, a7); return;
}
