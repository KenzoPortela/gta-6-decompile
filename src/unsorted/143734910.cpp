#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143734910.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14018aa50.h"
#include "unsorted/1414c1780.h"
#include "unsorted/1416f53f0.h"
#include "unsorted/1416f5440.h"
#include "unsorted/143734880.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1453df200.h"

int8_t class_1464ee580::vf6(struct s_14004dc20_0 *a2)
{
    struct s_143734910_32 *v1;
    void *v2;
    struct s_1416f5440_0 *v3;

    v1 = (struct s_143734910_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144e63d10(v1->f0x9c_32) + 564) & 0x40) == 0) {
        return 0;
    }
    if (sub_1453df200(v1->f0x30_8) != 0) {
        v2 = (void *)VCALL(v1, 45)(v1, 1);
        if (v2 != NULL) {
            v3 = (struct s_1416f5440_0 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v2, 44)(v2))), 0xe61709e7);
            if (v3 != NULL) {
                sub_1416f53f0(v3, 0x2a3133cd);
                return 1;
            }
        }
    }
    return 0;
}
