#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14147b500.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140e107d0.h"
#include "unsorted/14147b5e0.h"
#include "unsorted/144f96a30.h"

int32_t class_146478800::vf1(struct s_14002dec0_36 *a2, uint64_t a3)
{
    struct s_14147b500_32 *v1;
    struct s_14147b500_33 *v2;
    struct s_14147b500_34 *v3;
    uint32_t v4, v9;
    void *v5, *v7;
    uint64_t v6, v8;

    v1 = (struct s_14147b500_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14147b500_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v2, 0)(v2, 0x64156488)   == 0) {
        return 0;
    }
    v3 = (struct s_14147b500_34 *)v2->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b9;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v5)) + v6);
            if (v7 == NULL) goto continue_b8;
            if ((uint8_t)VCALL(v7, 0)(v7, 0x74593e97)   == 0) goto continue_b8;
            v8 = ((uint64_t)(sub_14147b5e0(v7, this->f0x8_32)));
            if (v8 == 0) {
                return 0;
            }
            sub_1402106a0(((void *)(v8)), ((void *)(a3)));
            v9 = (a3 & 0xffffffffffffff00) | 1;
            if (this->f0xc_8 == 1) {
                sub_140e10c00(v7, this->f0x8_32);
            }
            return v9;
        continue_b8:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b9:
        v3 = (struct s_14147b500_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 0;
}
