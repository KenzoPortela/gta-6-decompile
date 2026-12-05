#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c705e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140073c90.h"
#include "unsorted/1400b1780.h"
#include "unsorted/140100c00.h"
#include "unsorted/1406d91d0.h"
#include "unsorted/140df9f30.h"
#include "unsorted/141d3ed70.h"
#include "unsorted/144eaa5c0.h"
#include "unsorted/1450a9db0.h"

int32_t sub_143c705e0(uint32_t a1, struct s_143c705e0_1 *a2, struct s_143c705e0_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_143c705e0_36 *v1;
    struct s_143c705e0_32 *v2;
    struct s_143c705e0_33 *v3;
    uint32_t v4;
    struct s_143c705e0_35 *v5;

    v1 = (struct s_143c705e0_36 *)a5;
    if ((int8_t)a2->f0xed_8 < 0) {
        return 0;
    }
    v2 = (struct s_143c705e0_32 *)sub_1450ab0d0(a1);
    if (v2 == NULL) {
        return 0;
    }
    if (a4 != 0 && ((v1->f0x364_8 & 2) != 0 || (a3 != NULL && (a3->f0xf8_8 & 0x40) != 0))) {
        if (sub_1406d91d0((void *)v2 + 400, a4) != 0) {
            return 0;
        }
    }
    v3 = (struct s_143c705e0_33 *)sub_144eaa5c0(a2->f0x9c_32);
    v4 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v4;
    }
    if (v3->f0x2010_64 == 0 || v3->f0x2018_64 == 0) {
        return v4;
    }
    v5 = *(ptr_u *)(v2->f0x198_64 + 16);
    if (sub_140dfa9b0(v5->f0x60_32, v5->f0x68_64, (void *)v3 + 8208) == 0) {
        return v4;
    }
    return 0;
}
