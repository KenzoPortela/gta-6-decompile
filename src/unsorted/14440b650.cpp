#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14440b650.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1402769a0.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/14440b5e0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f9fd70.h"

int8_t class_146610610::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440b650_32 *v1;
    uint32_t v2, v7;
    struct s_14440b650_33 *v3;
    struct s_14440b650_34 *v4;
    struct s_14440b650_35 *v5;
    struct s_14440b650_36 *v6;

    v1 = (struct s_14440b650_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14440b650_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14440b650_34 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v3->f0x668_64)), 61);
    v5 = (struct s_14440b650_35 *)sub_144fa1860(v2);
    if (v5 == NULL) {
        return 0;
    }
    if (v4 == NULL || ((uint32_t)v5->f0xe58_64 & 0x100) == 0) {
        return 0;
    }
    v6 = (struct s_14440b650_36 *)v4->f0x498_64;
    if (v6 != NULL) {
        v7 = v6->f0x40_32 - 1;
        return v7 < 2;
    }
    return 0;
}
