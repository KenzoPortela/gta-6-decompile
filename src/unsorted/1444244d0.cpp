#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444244d0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14038b000.h"
#include "unsorted/140f22be0.h"
#include "unsorted/14198c9e0.h"
#include "unsorted/144424440.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e8b4f0.h"

int8_t class_146605210::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    void *v2;
    struct s_14198c9e0_0 *v3;
    struct s_140f22be0_0 *v4;
    uint32_t local_14;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    local_14 = 0;
    if (v1 != 0) {
        v2 = (void *)sub_144e3bfa0(((void *)(v1)));
        v3 = (struct s_14198c9e0_0 *)sub_144e8f430(v2, *(uint32_u *)&g_149dc6254);
        if (v3 != NULL) {
            v4 = (struct s_140f22be0_0 *)sub_14198c9e0(v3, 0xc9f118f8);
            if (v4 != NULL) {
                sub_140f22be0(v4, &local_14);
                if ((local_14 & this->f0x14_32) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
