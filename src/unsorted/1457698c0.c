#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457698c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/140fc9250.h"
#include "unsorted/1419cdaf0.h"
#include "unsorted/1419ce000.h"
#include "unsorted/145071840.h"
#include "unsorted/1452247f0.h"
#include "unsorted/14546b690.h"

struct s_1457698c0_16 *sub_1457698c0(uint32_t a1, struct s_14546b690_1 *a2, struct s_145224ba0_1 *a3, uint32_t a4)
{
    struct s_1457698c0_16 *v1;
    uint8_t local_68[72];

    v1 = (struct s_1457698c0_16 *)sub_1419ce000(a1);
    if (v1 != NULL) {
        v1->f0x10_32 = a4;
        sub_14546b690((void *)v1 + 40, a2);
        sub_145071840(local_68);
        if (a3 != NULL) {
            sub_140fc9250(local_68, a3);
        }
        sub_1419cdaf0(v1, local_68, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    return v1;
}
