#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fca180.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ff250.h"
#include "unsorted/144197ca0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e74830.h"
#include "unsorted/144e74860.h"
#include "unsorted/144f857b0.h"
#include "unsorted/144fca250.h"
#include "unsorted/144fca290.h"
#include "unsorted/145073c10.h"
#include "unsorted/14520b510.h"

void sub_144fca180(void *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_144fca180_32 *v3;
    uint8_t v4, v5;
    uint32_t v6;
    struct s_144fca180_33 *v7;
    struct s_144fca180_34 *v8;

    *(uint8_t *)a1 = 0;
    *(uint8_t *)a2 = 0;
    if ((uint8_t)sub_144fca290(sub_144e74830()) != 0) {
        *(uint8_t *)a1 = 1;
        v1 = sub_144197ca0(sub_144e74860(sub_144e74830()), __noarg);
    } else {
        v2 = sub_144fca250(sub_145073c10());
        v3 = (struct s_144fca180_32 *)sub_14520d610();
        if (v3 == NULL) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = v3->f0x9c_32;
            v5 = (uint8_t)sub_144e23920(v6);
            v7 = (struct s_144fca180_33 *)sub_144da6540(v6);
            if (v7 == NULL) {
                v4 = 0;
            } else {
                v8 = (struct s_144fca180_34 *)v7->f0x1080_64;
                if (v8 == NULL) {
                    v4 = 0;
                } else {
                    v4 = v8->f0xb8_32 == 3;
                }
            }
        }
        if (v2 != 0) {
            return;
        }
        v1 = sub_144f862f0();
        *(uint8_t *)a1 = ((uint8_t)v1 ^ 1) & (v4 | v5);
    }
    *(uint8_t *)a2 = v1;
    return;
}
