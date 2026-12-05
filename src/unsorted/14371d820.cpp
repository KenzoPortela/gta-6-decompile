#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14371d820.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/142742750.h"
#include "unsorted/142dfc200.h"
#include "unsorted/14371d7b0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144efb210.h"

int32_t class_1464f59f0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_14371d820_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v8;
    struct s_14371d820_33 *v5;
    uint16_t v6;
    void *v7;
    struct s_14371d820_34 *v9;

    v1 = (struct s_14371d820_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = sub_144ef6280(v3);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 112) & 1) != 0 || (*(uint8_t *)(v4 + 252) & 1) != 0) {
            return v2;
        }
    }
    v5 = (struct s_14371d820_33 *)sub_144efb210(v3);
    if (v5 == NULL) {
        return v2;
    }
    v6 = v5->f0x128_16;
    if (v6 == 0) {
        return v2;
    }
    v7 = (void *)v5->f0x120_64;
    v8 = 0;
    do {
        v9 = ((struct s_140d23e40_36 *)(*(ptr_u *)(((char *)(v7)) + v8)));
        if (v9->f0x102_8 != 0) goto continue_14371d89f;
        if ((uint8_t)sub_142dfd8d0(((struct s_142c53720_32 *)(v9)), v3) != 0) {
            return 0;
        }
    continue_14371d89f:
        v8 = v8 + 8;
    } while ((uint32_t)v6 << 3 != v8);
    return v2;
}
