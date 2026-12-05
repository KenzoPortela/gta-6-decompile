#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14372cb10.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14012d480.h"
#include "unsorted/1406b89f0.h"
#include "unsorted/14372caa0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144faa920.h"

int8_t class_1464f07b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372cb10_32 *v1;
    struct s_14372cb10_33 *v2;
    uint64_t v3;
    struct s_1406b8d70_0 *v4;
    struct s_14372cb10_34 *v5;

    v1 = (struct s_14372cb10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_14372cb10_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = sub_144ef6280(v2->f0x9c_32);
    if (v3 == 0) {
        return 0;
    }
    if ((*(uint8_t *)(v3 + 88) & 0x40) != 0 || (*(uint8_t *)(v3 + 228) & 0x40) != 0) {
        v4 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_14372cb10_34 *)sub_1406b8d70(v4);
            return v5->f0x50_8;
        }
    }
    return 0;
}
