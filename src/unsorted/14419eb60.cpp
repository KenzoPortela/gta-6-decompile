#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14419eb60.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14154fb00.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/144171a20.h"
#include "unsorted/144198240.h"

void class_1465b0f60::vf7()
{
    struct s_14419eb60_32 *v1, *v2;
    uint32_t local_1c;

    ((struct class_1465b0510 *)((struct class_1465b0510 *)this))->vf7();
    v1 = (struct s_14419eb60_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v1, 1)(v1, 0xdeb1ccc5)   != 0) {
        v2 = (struct s_14419eb60_32 *)this->f0x20_64;
        local_1c = 0;
        if ((uint8_t)sub_144176250(((struct s_144176250_0 *)(v2)), &local_1c) != 0) {
            return;
        }
    }
    return;
}
