#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c40b10.h"
#include "unsorted/140001000.h"
#include "unsorted/144c40990.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/145118560.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145227760.h"

void class_146715c70::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c40b10_32 *v1;
    struct s_145224ba0_1 *v2;
    uint32_t v3;

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_144c40b10_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145224ba0_1 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(this->f0x8_64 + 72);
    if (v3 == 1) {
        sub_145118560(((struct s_1401013c0_1 *)(((char *)(sub_144d9f7c0(v1->f0x9c_32))) + 8080))); return;
    }
    if (v3 == 0) {
        sub_145224ba0(((struct s_1401013c0_1 *)(((char *)(sub_144d9f7c0(v1->f0x9c_32))) + 8080)), v2, 0); return;
    }
    return;
}
