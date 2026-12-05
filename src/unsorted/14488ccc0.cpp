#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14488ccc0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140529e30.h"
#include "unsorted/140a1abb0.h"
#include "unsorted/1418e0070.h"
#include "unsorted/144164f20.h"
#include "unsorted/14488cd60.h"
#include "unsorted/1450f85a0.h"

void class_146687000::vf53(struct s_14023f840_40 *a2, uint32_t a3)
{
    if (a2 == NULL) {
        return;
    }
    if ((a2->f0x497_8 & 0x40) != 0) {
        if (a3 == 1) {
            this->sub_14488cd10();
            if ((uint8_t)sub_1450fcb50(((struct s_14023dde0_0 *)(this))) == 0) {
                *(uint8_t *)&g_149fd6508 = 1;
            }
        }
    } else if (a3 == 3) {
        this->sub_14488cd10(); return;
    }
    return;
}

void class_146687000::sub_14488cd10()
{
    struct s_144166690_0 *v1;

    if ((uint8_t)sub_1450fcb50(((struct s_14023dde0_0 *)(this))) != 0) {
        if ((uint8_t)sub_140a1aea0() != 0) {
            return;
        }
    }
    v1 = (struct s_144166690_0 *)sub_14488cd60(((struct s_14023e560_33 *)(this->f0x8_64)), ((struct s_14023cbc0_0 *)(this->f0x48_64)));
    sub_144166690(v1, this->f0x138_32, this->f0x134_32); return;
}
