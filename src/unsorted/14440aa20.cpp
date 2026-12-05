#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14440aa20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1408e7310.h"
#include "unsorted/1411113e0.h"
#include "unsorted/14440a990.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6100.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144efb210.h"

int8_t class_146610af0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440aa20_32 *v1;
    struct s_14440aa20_33 *v2;
    uint64_t v3, v8, v13;
    struct s_14440aa20_34 *v4;
    uint32_t v5, v9, v10, v11;
    void *v6, *v12;
    struct s_14440aa20_35 *v7;
    struct s_14440aa20_36 *v14;

    v1 = (struct s_14440aa20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14440aa20_33 *)sub_144efb210(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1408e7d50(v2->f0x184_32);
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_14440aa20_34 *)sub_141111d50(((void *)(v3)));
    v5 = v4->f0x4_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)v4->f0x8_64;
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = 0;
    do {
        v9 = *(uint32_u *)(((char *)(v6)) + v8);
        if (v9 == 0x1ffff) goto continue_14440aae8;
        v10 = v9 & 0x1ffff;
        v11 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v7->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_14440aae8;
        v12 = (void *)v7->f0x0_64;
        if (v12 == NULL) goto continue_14440aae8;
        v13 = ((uint64_t)(sub_144ef6110(*(uint32_u *)(((char *)(v12)) + v10 * v7->f0x8_32 + 156))));
        if (v13 == 0) goto continue_14440aae8;
        v14 = (struct s_14440aa20_36 *)sub_144ef6100(((void *)(v13)));
        if ((v14->f0x8_8 & 0x40) != 0) {
            return 1;
        }
    continue_14440aae8:
        v8 = v8 + 8;
    } while ((uint64_t)v5 << 3 != v8);
    return 0;
}
