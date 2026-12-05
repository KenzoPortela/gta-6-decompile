#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441a0be0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401ea7c0.h"
#include "unsorted/14044f2b0.h"
#include "unsorted/1407e3330.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1450a9db0.h"

int8_t class_1465b1790::vf5()
{
    struct s_1441a0be0_32 *v1;
    struct s_1441a0be0_34 *v2;
    struct class_1463445a0 *v3;
    uint64_t v4, v5;
    uint8_t local_11[1];

    v1 = (struct s_1441a0be0_32 *)this->f0x30_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 0;
    }
    if (this->f0x20_64 != 0) {
        if ((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14a958358 - this->f0x48_32) > *(float_u *)(this->f0x58_64 + 32)) {
            return 0;
        }
    }
    v2 = (struct s_1441a0be0_34 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct class_1463445a0 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v2->f0x650_64)), 338);
        if (v3 != NULL) {
            v4 = ((struct class_1463445a0 *)(v3))->vf138();
            v5 = sub_1450aae90(((struct s_1402a1a50_0 *)(v3)), local_11);
            if ((uint8_t)v5 == 0) {
                if ((uint8_t)v4 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
