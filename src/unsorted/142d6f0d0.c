#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d6f0d0.h"
#include "unsorted/140080df0.h"
#include "unsorted/14019bd30.h"
#include "unsorted/1414455f0.h"
#include "unsorted/144b34870.h"
#include "unsorted/144b6f3f0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f3e760.h"

void sub_142d6f0d0(uint32_t a1, uint32_t a2)
{
    struct s_142d6f0d0_32 *v1;
    struct s_144f3ea40_0 *v2;
    struct s_144b34870_0 *v3;
    void *v4;

    v1 = (struct s_142d6f0d0_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144f3ea40_0 *)v1->f0x650_64;
    v3 = (struct s_144b34870_0 *)sub_144eb7510(v2, 221);
    if (v3 != NULL) {
        sub_144b34870(v3, a2); return;
    }
    v4 = (void *)sub_144eb7510(v2, 222);
    if (v4 != NULL) {
        sub_144b78800(v4, a2); return;
    }
    return;
}
