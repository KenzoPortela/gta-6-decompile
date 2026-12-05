#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436ed5a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1402af490.h"
#include "unsorted/140c87890.h"
#include "unsorted/14191feb0.h"
#include "unsorted/142c11f10.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1455b60a0.h"

int32_t class_1464aac10::vf50(void *a2)
{
    struct s_1436ed5a0_32 *v1;
    struct s_1436ed5a0_33 *v2;
    struct s_1436ed5a0_34 *v3;
    uint32_t v4;
    uint8_t local_38[32];

    v1 = (struct s_1436ed5a0_32 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    if (v1 == NULL) {
        return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf50(a2);
    }
    v2 = (struct s_1436ed5a0_33 *)sub_1455b60a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf50(a2);
    }
    v3 = (struct s_1436ed5a0_34 *)v2->f0x10_64;
    if (v3 == NULL) {
        return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf50(a2);
    }
    if ((uint8_t)sub_142c11f10(((struct s_142c11f10_0 *)(v3)), *(uint64_u *)a2) == 0) {
        if (v3->f0xa8_8 != 1) {
            return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf50(a2);
        }
        if ((uint8_t)sub_1401af5d0(((struct s_1401af5d0_0 *)(v3)), ((struct s_1401af5d0_1 *)(local_38)), __noarg) == 0) {
            return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf50(a2);
        }
        v4 = 521;
    } else {
        v4 = 535;
    }
    return v4;
}
