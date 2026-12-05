#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436c9600.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/141422aa0.h"
#include "unsorted/143693150.h"
#include "unsorted/1436c9680.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/145270d90.h"

int32_t class_1464951e0::vf74(void *a2)
{
    uint32_t v1;
    struct s_1436c9600_32 *v2;
    struct s_145270d90_0 *v3;
    bool v4;
    uint64_t local_20;
    uint64_t local_18;

    local_18 = 0;
    local_20 = 0;
    if ((uint32_t)sub_1436c9680(this, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((uint64_t)(&local_18)), ((uint64_t)(&local_20))) != 1) {
        v1 = 1;
    } else {
        v2 = (struct s_1436c9600_32 *)local_20;
        if (v2 == NULL) {
            v1 = 1;
        } else {
            v3 = (struct s_145270d90_0 *)sub_144eb3780(v2->f0x9c_32);
            if (v3 == NULL) {
                v1 = 1;
            } else {
                v4 = (int32_t)sub_145270d90(v3, 1) > 0;
                sub_141422af0(((struct class_1464de9c0 *)(this)), v4 ? (uint32_t)0xe7b6407 : 0xaed4144e);
                v1 = v4 ? (uint32_t)854 : 1;
            }
        }
    }
    return v1;
}
