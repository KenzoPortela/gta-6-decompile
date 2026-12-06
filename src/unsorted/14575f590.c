#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14575f590.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b0c90.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/14176bba0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144fe39f0.h"

void sub_14575f590(uint32_t a1)
{
    struct s_14575f590_32 *v1;
    struct s_14575f590_33 *v2;
    struct s_14176da20_0 *v3;

    v1 = (struct s_14575f590_32 *)sub_144dd7510(a1);
    if (v1 != NULL) {
        v2 = (struct s_14575f590_33 *)sub_144fe39f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14176da20_0 *)sub_1408a3b20(v2->f0x78_64, 506);
            if (v3 != NULL) {
                sub_14176da20(v3, 0); return;
            }
        }
    }
    return;
}
