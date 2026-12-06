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

uint64_t class_1465c5b50::vf4()
{
    struct s_144134a90_0 *v1;
    uint64_t v2;

    sub_140bdc940(this);
    sub_144314390(this);
    v1 = (struct s_144134a90_0 *)sub_144db7a60(this->f0x10_64);
    if (v1 != NULL) {
        v2 = sub_144314410(v1);
        if ((uint32_t)v2 == 3) {
            return sub_144134a90(v1, 0);
        }
        v1 = (struct s_144134a90_0 *)v2;
    }
    return (uint64_t)v1;
}

struct s_144134a90_0 *class_1465c5b50::vf6()
{
    struct class_1465c5b50 *self = this;
    struct s_144134a90_0 *v1;

    VCALL(&self->f0x18_64, 1)((void *)self + 24, self, *(uint32_u *)&g_149a9e0b8, 0);
    v1 = (struct s_144134a90_0 *)sub_144db7a60(self->f0x10_64);
    if (v1 == NULL) {
        return v1;
    }
    return sub_144134a90(v1, 2);
}

struct s_1400535c0_34 *class_1465c5b50::vf8()
{
    struct s_144314350_16 *v1;

    v1 = (struct s_144314350_16 *)sub_1422421d0(this);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xa856a303)   != 0) {
            sub_144314390(v1);
        }
    }
    return v1;
}

void sub_144314390(struct s_144314390_0 *a1)
{
    struct s_144db7a60_0 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    if ((uint32_t)sub_144314410(sub_144db7a60(v1)) == 1) {
        VCALL(&a1->f0x18_64, 0)((void *)a1 + 24, a1, *(uint32_u *)&g_149a9e0b8, 0);
        v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    }
    local_20 = 0;
    local_28 = sub_140bdcb00(a1, sub_144314440, 0, &local_20);
    sub_140bdcb10(v1, &local_28);
    return;
}
