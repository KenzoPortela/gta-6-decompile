#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443142b0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140bdc940.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/142240da0.h"
#include "unsorted/144131270.h"
#include "unsorted/144314160.h"
#include "unsorted/144314410.h"
#include "unsorted/144314440.h"
#include "unsorted/144db7a60.h"

void class_1465c5b50::vf4()
{
    struct s_144134a90_0 *v1;

    sub_140bdc940(this);
    sub_144314390(this);
    v1 = (struct s_144134a90_0 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        if ((uint32_t)sub_144314410(v1) == 3) {
            sub_144134a90(v1, 0); return;
        }
    }
    return;
}

void class_1465c5b50::vf6()
{
    struct class_1465c5b50 *self = this;
    struct s_144134a90_0 *v1;

    VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149a9e0b8, 0);
    v1 = (struct s_144134a90_0 *)sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    sub_144134a90(v1, 2); return;
}

void class_1465c5b50::vf8()
{
    struct s_144314350_32 *v1;

    v1 = (struct s_144314350_32 *)sub_1422421d0(((struct class_14647ba30 *)(this)));
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 0)(v1, 0xa856a303)   != 0) {
            sub_144314390(((struct class_1465c5b50 *)(v1)));
        }
    }
    return;
}

void sub_144314390(struct s_144314390_0 *a1)
{
    struct s_144db7a60_0 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    if ((uint32_t)sub_144314410(((struct s_144134a90_0 *)(sub_144db7a60(v1)))) == 1) {
        VCALL(&a1->f0x18_64, 0)(((char *)((void *)a1)) + 24, a1, *(uint32_u *)&g_149a9e0b8, 0);
        v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    }
    local_20 = 0;
    local_28 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_144314440)), 0, &local_20)));
    sub_140bdcb10(v1, &local_28);
    return;
}
