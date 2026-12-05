#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142559b70.h"
#include "unsorted/140001000.h"
#include "unsorted/140327520.h"
#include "unsorted/140d8e3f0.h"
#include "unsorted/142559610.h"
#include "unsorted/144ef6280.h"
#include "unsorted/145049640.h"

void sub_142559b70(struct s_142559b70_0 *a1)
{
    struct s_142559b70_32 *v1;
    uint32_t v2;
    struct s_142559b70_33 *v3;

    v1 = (struct s_142559b70_32 *)sub_144ef6280(a1->f0x9c_32);
    v2 = v1->f0x48_32;
    if ((v2 >> 24) & 1 || (v1->f0xd7_8 & 1) != 0) {
        v1->f0x48_32 = v2 & 0xfeffffff;
        v3 = (struct s_142559b70_33 *)sub_145049640(a1->f0x9c_32);
        v3->f0x4bc_32 = 0;
        v3->f0x4b8_8 = 0;
    }
    return;
}
