#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f9a940.h"
#include "unsorted/140001000.h"
#include "unsorted/140833d60.h"
#include "unsorted/141401460.h"
#include "unsorted/144e23700.h"
#include "unsorted/145245780.h"

int8_t class_146274e10::vf166()
{
    struct s_141f9a940_32 *v1;
    uint64_t v2;

    if ((uint8_t)sub_140834090(((struct class_14626b050 *)(this))) != 0) {
        v1 = (struct s_141f9a940_32 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v1 != NULL) {
            v2 = sub_144e238f0(v1->f0x9c_32);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
