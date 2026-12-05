#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145770190.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140cf0730.h"
#include "unsorted/1415a64e0.h"
#include "unsorted/143d3da30.h"
#include "unsorted/143d632f0.h"
#include "unsorted/14528a760.h"

void sub_145770190(struct s_145770190_0 *a1)
{
    struct s_143d3da30_0 *v1;

    if ((uint8_t)sub_140cf0730(a1->f0x20_64, a1->f0x9c_32) == 2) {
        sub_1415a64e0(a1->f0x9c_32); return;
    }
    sub_143d632f0(*(uint64_u *)&g_14ab56e30, a1);
    v1 = (struct s_143d3da30_0 *)sub_14528a760(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_143d3da30(v1); return;
}
