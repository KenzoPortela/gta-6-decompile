#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416d5380.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b25e0.h"
#include "unsorted/1400c1070.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140c30ba0.h"
#include "unsorted/14154bd30.h"
#include "unsorted/1416d5420.h"
#include "unsorted/1416d5490.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f59270.h"
#include "unsorted/1450efd40.h"

void class_1466d3ea0::vf31()
{
    struct s_1416d5380_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    struct s_1416d5490_0 *v5;
    uint32_t local_24;

    v1 = (struct s_1416d5380_32 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_140c30d70(((struct class_146417b70 *)(this))); return;
    }
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_1450f21c0(v2)));
    if (v3 == 0) {
        v4 = v2;
    } else {
        sub_1416d5420(((void *)(v3)), 0, 1, 0);
        v5 = (struct s_1416d5490_0 *)sub_144f59270(((void *)(v3)));
        sub_14154c5a0(&local_24);
        sub_1416d5490(v5, local_24);
        v4 = v1->f0x9c_32;
    }
    v6 = sub_144e6ea40(v4);
    if (v6 != 0) {
        sub_1400b25e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v6))))), 0xf5b64096);
    }
    sub_140c30d70(((struct class_146417b70 *)(this))); return;
}
