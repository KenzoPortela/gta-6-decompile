#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14210eaf0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1414b6c50.h"
#include "unsorted/1419f18e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/145155df0.h"
#include "unsorted/14529f340.h"

void class_146665ff0::vf31()
{
    struct s_14210eaf0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_14529f360_0 *v4;

    v1 = (struct s_14210eaf0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144dd7540(v2);
    if (v3 == 0) {
        return;
    }
    if ((*(uint8_t *)(v3 + 1361) & 8) != 0 || (*(uint8_t *)(v3 + 1367) & 0x40) != 0) {
        if ((uint8_t)sub_1451565c0(this->f0x258_32, this->f0x270_32) != 0) {
            v4 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
            if (v4 != NULL) {
                sub_1419f18e0(v4, ((struct class_1461bf888 *)(((char *)((void *)this)) + 536))); return;
            }
        }
    }
    return;
}
