#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143854090.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/1439a0340.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/145069f10.h"
#include "unsorted/1452e3590.h"

void *sub_143854090(uint32_t a1, struct s_1452e3590_0 *a2)
{
    struct s_143854090_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1439a4d80_2 *v4;

    v1 = (struct s_143854090_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = sub_144db6280(v1->f0x8_64);
    v3 = 0;
    for (;;) {
        if ((uint32_t)v2 == v3) break;
        v4 = (struct s_1439a4d80_2 *)sub_14506c510((void *)v1 + 64, v3);
        if ((((void *)v4 == a2) | (v4 == NULL)) == 0) {
            if ((uint8_t)sub_1452e3590(a2, v4) != 0) {
                return (void *)v4;
            }
        }
        v3 = v3 + 1;
    }
    return NULL;
}
