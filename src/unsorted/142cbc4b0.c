#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbc4b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14013c6e0.h"
#include "unsorted/1408e7310.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fe0120.h"

int32_t class_146369790__vf2(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    struct s_142cbc4b0_32 *v1;
    uint32_t v2;
    struct s_142cbc4b0_33 *v3;
    struct s_142cbc4b0_34 *v4;

    v1 = (struct s_142cbc4b0_32 *)sub_144e6ea00(a2, 0);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        v3 = (struct s_142cbc4b0_33 *)sub_144fe0500(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_142cbc4b0_34 *)sub_1408e7d50(v3->f0x20_32);
            if (v4 != NULL) {
                v2 = (rbx & 0xffffffffffffff00) | v4->f0x188_8;
            }
        }
    }
    return v2;
}
