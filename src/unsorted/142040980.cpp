#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142040980.h"
#include "unsorted/140a36880.h"
#include "unsorted/140cdca80.h"
#include "unsorted/140cdcc50.h"
#include "unsorted/144edd090.h"
#include "unsorted/14504eed0.h"

int32_t class_1464bf130::vf50(void *a2)
{
    struct s_142040980_32 *v1;
    uint32_t v2;

    if ((uint8_t)sub_144edd090(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((uint64_t)a2 & 0xffffffffffffff00) | 1, 1) == 0) {
        return 56;
    }
    v1 = (struct s_142040980_32 *)sub_14504fd10(((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
    if (v1 != NULL) {
        if ((v1->f0x5d9_8 & 1) != 0) {
            return 843;
        }
    }
    if ((uint8_t)sub_140cdcc50(a2, this->f0x980_8) != 0) {
        v2 = 296;
    } else {
        v2 = (uint8_t)sub_140cdca80(((struct s_1400016d0_33 *)(*(uint64_u *)a2))) != 0 ? (uint32_t)127 : 1;
    }
    return v2;
}
