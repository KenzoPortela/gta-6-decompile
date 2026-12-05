#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa3160.h"
#include "unsorted/140001000.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140100770.h"
#include "unsorted/1404dd080.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/140cb7410.h"
#include "unsorted/1410ff6f0.h"
#include "unsorted/141f89460.h"
#include "unsorted/144aa2f10.h"
#include "unsorted/144fa9440.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450e0d10.h"

void sub_144aa3160(struct s_144aa3160_0 *a1, struct s_1410ff7b0_0 *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    struct s_144aa3160_32 *v1;
    struct s_144aa3160_33 *v2;
    struct s_141f89460_1 *v3;
    uint8_t local_40[16];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144aa3160_32 *)sub_1450ab0d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_1450e1440(local_40, 0);
    if (a2 != NULL) {
        sub_1410ff7b0(a2, local_40);
        if (*(uint64_u *)local_40 == 0 || *(uint64_u *)&local_40[8] == 0) {
            return;
        }
    }
    v2 = (struct s_144aa3160_33 *)v1->f0x10_64;
    v3 = (struct s_141f89460_1 *)sub_140c59a70(v2->f0x60_32, v2->f0x68_64, local_40);
    if (v3 != NULL) {
        if ((uint8_t)sub_144fa9440(v3, v1) != 0) {
            if ((uint8_t)sub_140cb7410(v1, (void *)v3 + 32) == 0) {
                sub_144aa2f10(a1, v3, a3, a4, a5, a6, a7);
            }
        }
    }
    return;
}
