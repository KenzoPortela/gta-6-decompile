#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419c22c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006d010.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/1419c2330.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/145415650.h"
#include "unsorted/145415720.h"

void class_1466c1590::vf138()
{
    struct s_1419c22c0_32 *v1;
    struct s_145415650_0 *v2;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_1419c22c0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_145415650_0 *)sub_144ec2d10(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_145415650(v2, 0.0f, 0);
            if ((uint8_t)sub_1419c2330(v1->f0x9c_32) != 0) {
                sub_145415720(v2, 0.0f);
            }
        }
    }
    sub_144ecf9b0(); return;
}
