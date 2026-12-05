#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143beb5f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/14121cce0.h"
#include "unsorted/141fcc880.h"

void class_1463406b0::vf3(struct s_14000a5e0_0 *a2)
{
    struct s_143beb5f0_32 *v1;
    struct s_14121cce0_0 *v2;

    v1 = (struct s_143beb5f0_32 *)a2->f0x8_64;
    v2 = (struct s_14121cce0_0 *)sub_1406e43d0(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 38, 1, 1, 1, 1, 5);
        v2 = (struct s_14121cce0_0 *)sub_1406e43d0(v1->f0x9c_32);
        if (v2 == NULL) {
            return;
        }
    }
    sub_14121cce0(v2, this->f0x8_32); return;
}
