#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144734ae0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14128ddb0.h"
#include "unsorted/144ef6310.h"
#include "unsorted/144fcdfb0.h"
#include "unsorted/144fce000.h"

int8_t sub_144734ae0(uint32_t a1)
{
    struct s_144734ae0_32 *v1;
    struct s_144734ae0_33 *v2;
    uint32_t v3;
    void *v4;
    struct s_144734ae0_35 *v5;

    v1 = (struct s_144734ae0_32 *)sub_144ef6310(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144734ae0_33 *)sub_144fce000(v1->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x88_32;
    if ((uint8_t)sub_1403f15c0(v2->f0x58_32, v3) == 0) {
        return 0;
    }
    v4 = (void *)sub_144fcdfb0(v3);
    if (v4 != NULL) {
        if (VCALL(v4, 39)(v4)   != 0) {
            if ((*(uint8_t *)(VCALL(v4, 39)(v4)   + 5552) & 2) != 0) {
                v5 = (struct s_144734ae0_35 *)VCALL(v4, 39)(v4);
                return (v5->f0x15b0_8 & 4) == 0;
            }
        }
    }
    return 0;
}
