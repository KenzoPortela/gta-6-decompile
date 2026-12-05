#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144beb610.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003c30.h"
#include "unsorted/144eda820.h"
#include "unsorted/1450efd40.h"

int8_t sub_144beb610(struct s_144beb610_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_144beb610_34 *v2;
    struct s_144beb610_32 *v3;
    struct s_144beb610_33 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if (a2 == 0) {
        v2 = (struct s_144beb610_34 *)sub_144eda820(v1);
        return (v2->f0x10_8 & 8) >> 3;
    }
    v3 = (struct s_144beb610_32 *)sub_1450f21c0(v1);
    if (v3 != NULL) {
        v4 = (struct s_144beb610_33 *)v3->f0x30_64;
        if (v4 != NULL) {
            return v4->f0x8_8;
        }
    }
    return 0;
}
