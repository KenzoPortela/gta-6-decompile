#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f28be0.h"
#include "unsorted/140084d70.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1411d0d30.h"

int32_t sub_145f28be0(uint32_t a1, uint32_t a2)
{
    struct s_145f28be0_32 *v1;

    if ((a2 >> 19) & 1) {
        v1 = (struct s_145f28be0_32 *)sub_1411d14d0(a1);
        if (v1 != NULL) {
            return sub_14073c470(v1->f0x20_64, v1->f0xfa_8);
        }
    }
    return 0;
}
