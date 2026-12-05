#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14333a4a0.h"
#include "unsorted/140103600.h"
#include "unsorted/140103630.h"
#include "unsorted/140103740.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140c00c20.h"
#include "unsorted/144f97130.h"

uint64_t sub_14333a4a0(int32_t a1)
{
    void *v1;

    if (a1 > -427144553) {
        if (a1 == 1328661203) {
            v1 = (void *)sub_144f97130(72);
            if (v1 == NULL) {
                return 0;
            }
            *(ptr_u *)v1 = (void *)&g_14655d070;
            sub_1408fa010(v1, ((void *)("UNNAMED_CHARACTER")));
        } else {
            if (a1 != -427144552) {
                return 0;
            }
            v1 = (void *)sub_144f97130(32);
            if (v1 == NULL) {
                return 0;
            }
            ((struct class_146396a20 *)((struct class_146396a20 *)v1))->ctor();
        }
    } else {
        if (a1 != -1037537535) {
            if (a1 != -584819812) {
                return 0;
            }
            v1 = (void *)sub_144f97130(64);
            if (v1 == NULL) {
                return 0;
            }
            *(uint128_t *)(((char *)(v1)) + 48) = 0;
            *(ptr_u *)v1 = (void *)&g_14655d0b0;
            *(v256_u *)(((char *)(v1)) + 8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v1)) + 25) = v256(0, 0, 0, 0);
            return (uint64_t)v1;
        }
        v1 = (void *)sub_144f97130(16);
        if (v1 == NULL) {
            return 0;
        }
        ((struct class_146396800 *)((struct class_146396800 *)v1))->ctor();
    }
    return (uint64_t)v1;
}
