#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f0bcb0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1402a5a20.h"
#include "unsorted/140b1ed80.h"
#include "unsorted/141f719c0.h"

void *class_1463a0140::vf3(void *a2)
{
    struct s_142f0bcb0_32 *v1;
    uint64_t v2;
    struct s_142f0bcb0_34 *v3;

    v1 = (struct s_142f0bcb0_32 *)this->f0x8_64;
    v2 = v1->f0x50_64;
    *(uint64_u *)a2 = v2;
    if (v2 == 0) {
        v3 = (struct s_142f0bcb0_34 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), v1->f0x44_32);
        if (v3 != NULL) {
            *(uint64_u *)a2 = v3->f0x20_64;
        }
    }
    return a2;
}
