#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca3bc0.h"
#include "unsorted/140003730.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400686d0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14060bdf0.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f01450.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f39a00.h"

void *sub_145ca3bc0(uint32_t a1)
{
    struct s_144f02e30_0 *v1;
    struct s_145ca3bc0_32 *v2;
    void *v3;
    struct s_144f01450_0 *v4;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1);
    if (v1 != NULL) {
        v2 = (struct s_145ca3bc0_32 *)sub_144f02e30(v1, 0);
        if (v2 != NULL) {
            v3 = (void *)sub_144f3a220(v2->f0xe80_32);
            if (v3 != NULL) {
                return v3;
            }
        }
    }
    v4 = (struct s_144f01450_0 *)sub_144f013e0(a1);
    if (v4 != NULL) {
        v3 = (void *)sub_14060bdf0(v4, 1);
        if (v3 != NULL) {
            return v3;
        }
    }
    return NULL;
}
