#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14523fb00.h"
#include "unsorted/14005b270.h"
#include "unsorted/140832db0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fb8950.h"
#include "unsorted/1456b7e70.h"

void sub_14523fb00(struct s_14523fb00_0 *a1)
{
    if ((a1->f0x418_8 & 0x40) != 0) {
        if ((uint8_t)sub_14523fb40(*(uint32_u *)(a1->f0x410_64 + 156)) != 0) {
            sub_1456b7e70(a1); return;
        }
    }
    return;
}

int8_t sub_14523fb40(uint32_t a1)
{
    struct s_144fb8950_0 *v1;
    struct s_14523fb40_32 *v2;

    v1 = (struct s_144fb8950_0 *)sub_144fab120(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_144eadaa0(v1) != 0) {
            return 0;
        }
    }
    v2 = (struct s_14523fb40_32 *)sub_144e63d10(a1);
    if (v2 == NULL) {
        return 0;
    }
    return (v2->f0x234_8 & 0x40) >> 6;
}
