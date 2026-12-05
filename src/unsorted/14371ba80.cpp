#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14371ba80.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14371b9f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14512aa90.h"

int8_t class_1464f6890::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14512aa90_0 *v1;
    struct s_14512aa90_0 *v2;
    uint8_t v3;
    uint64_t v4, v5;

    v1 = (struct s_14512aa90_0 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_14512aa90_0 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        v3 = 0;
    } else {
        v4 = ((uint64_t)(sub_14512aa90(v1, __noarg, __noarg, __noarg)));
        v5 = ((uint64_t)(sub_14512aa90(v2, __noarg, __noarg, __noarg)));
        v3 = v4 == v5;
    }
    return v3;
}
