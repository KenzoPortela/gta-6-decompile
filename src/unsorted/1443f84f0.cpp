#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443f84f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140100770.h"
#include "unsorted/140b1ee10.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/1443f8460.h"
#include "unsorted/1450a9db0.h"

int8_t class_146618f10::vf4()
{
    struct s_1443f84f0_32 *v1;
    struct s_140b1ee10_0 *v2;
    uint64_t v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_140b1ee10_0 *)sub_1450ab0d0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_142ecb740(v2, this->f0x10_32, this->f0x14_32);
            return (uint8_t)v3 ^ 1;
        }
    }
    return 0;
}
