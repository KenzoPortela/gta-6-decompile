#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426bc3d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401331f0.h"
#include "unsorted/1404933f0.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/140d27cf0.h"
#include "unsorted/14161fe70.h"
#include "unsorted/1426b9f80.h"
#include "unsorted/142aec820.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6160.h"

int32_t class_14629c4d0::vf97(struct s_1400016d0_33 *a2)
{
    struct s_1426bc3d0_32 *v1;
    void *v2;
    struct s_140493a30_0 *v3;

    if (a2 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    if ((uint8_t)sub_144ef6160(a2) == 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v1 = (struct s_1426bc3d0_32 *)sub_1404e2c40(this->f0xf4_32);
    if (v1 != NULL && v1->f0x30_8 == 2) {
        v2 = (void *)sub_144eb3780(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_140493a30_0 *)sub_14161fe70(v2, this->f0x130_32 == 11);
            if (v3 != NULL) {
                sub_142af3db0(v1, v3, a2);
            }
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
