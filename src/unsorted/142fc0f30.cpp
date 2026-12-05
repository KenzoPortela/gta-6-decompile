#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fc0f30.h"
#include "unsorted/140001000.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/1415a1570.h"
#include "unsorted/1418ce5b0.h"
#include "unsorted/1419cdf00.h"

int32_t class_1463b5390::vf42()
{
    struct s_1415a17b0_0 *v1;

    if ((this->f0x10_8 & 1) != 0) {
        v1 = (struct s_1415a17b0_0 *)sub_14134d000(this);
        if (v1 != NULL) {
            if ((uint32_t)sub_1415a17b0(v1) == 0) {
                return 0;
            }
        }
    }
    return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf42();
}
