#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207e530.h"
#include "unsorted/140001000.h"
#include "unsorted/14092db00.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450e1d70.h"

int32_t class_146534500::vf4(struct s_14207e530_1 *a2)
{
    struct s_14207e530_32 *v1;
    struct s_14207e530_33 *v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_14207e530_32 *)a2->f0x18_64;
    v2 = (struct s_14207e530_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (void *)sub_144eb3780(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_1450e1d70(v3, v1);
            if ((uint32_t)v4 != -1) {
                return sub_14092e530(v2, (uint32_t)v4, this->f0x8_32);
            }
        }
    }
    return 0;
}
