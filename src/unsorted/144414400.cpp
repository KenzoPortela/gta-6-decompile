#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144414400.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/142cfbc00.h"
#include "unsorted/144414370.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f013e0.h"

int8_t class_14660d070::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144414400_32 *v1;
    struct s_142cfbc00_0 *v2, *v3;
    uint8_t v4;

    v1 = (struct s_144414400_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_142cfbc00_0 *)sub_144e6ea00(a2, this->f0x14_32);
        if (v2 != NULL) {
            v3 = (struct s_142cfbc00_0 *)sub_144f013e0(v1->f0x9c_32);
            if (v3 != NULL) {
                v2 = (struct s_142cfbc00_0 *)sub_142cfbc00(v3, ((struct s_14003d350_38 *)(v2)));
                v4 = 1;
                return (uint8_t)(uint64_t)v2 & v4;
            }
            v2 = v3;
        }
        v4 = 0;
        return (uint8_t)(uint64_t)v2 & v4;
    }
    return 0;
}
