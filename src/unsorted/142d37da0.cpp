#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d37da0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140069300.h"
#include "unsorted/140090e10.h"
#include "unsorted/14111b630.h"
#include "unsorted/142d35050.h"
#include "unsorted/142d37d40.h"
#include "unsorted/14439df40.h"

uint64_t class_146373af0::vf8(uint64_t a2, struct s_140004ce0_1 *a3)
{
    struct s_140069300_1 *v1;
    uint64_t v2;

    v1 = (struct s_140069300_1 *)sub_142d35050(a3->f0x0_64, a3->f0x8_32);
    if (v1 != NULL) {
        v2 = sub_14439df40(this->f0x28_32);
        if (v2 == 0) {
            v1 = (struct s_140069300_1 *)v2;
        } else {
            v1 = (struct s_140069300_1 *)sub_14111b630(*(uint64_u *)&g_14ab5d000, v2, v1, 16, 0);
        }
    }
    return (uint64_t)v1;
}
