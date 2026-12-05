#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14373da80.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140114490.h"
#include "unsorted/14034ba60.h"
#include "unsorted/1405e2810.h"
#include "unsorted/142ce9bf0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f1fd30.h"

int32_t class_146358a20::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_14373da80_32 *v1;
    struct s_14373da80_33 *v2;
    struct s_14373da80_34 *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = (struct s_14373da80_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14373da80_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14373da80_34 *)sub_14034ba60(((void *)(v2->f0x650_64)), ((void *)(v2->f0x660_64)));
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if (v3 == NULL) {
            return v4;
        }
        v5 = sub_144f1ffd0(v3->f0x2cc_32, v3->f0x480_8);
        if ((uint32_t)v5 != 20) {
            if (*(int8_t *)(((char *)(sub_144f1ffe0(v1, (uint32_t)v5))) + 250) > -1) {
                return v4;
            }
        }
    }
    return 0;
}
