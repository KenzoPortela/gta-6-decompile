#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14178e9e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14074bad0.h"
#include "unsorted/14178ee90.h"
#include "unsorted/144f200a0.h"
#include "unsorted/1454dcdb0.h"

void sub_14178e9e0(uint32_t a1)
{
    struct s_14178e9e0_32 *v1;
    struct s_14178ee90_0 *v2;

    v1 = (struct s_14178e9e0_32 *)sub_144f200a0(a1);
    if (v1 != NULL) {
        v2 = (struct s_14178ee90_0 *)sub_1454dcdb0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_14178ee90(v2, 0xd138c21f, 0); return;
        }
    }
    return;
}
