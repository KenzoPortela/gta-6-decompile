#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14220c7f0.h"
#include "unsorted/141849450.h"
#include "unsorted/141973d40.h"
#include "unsorted/144fc2180.h"

int32_t sub_14220c7f0(void *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_141849450(0x3abe125e, 1);
    if (v1 != 2) {
        if (v1 == 1) {
            if ((uint32_t)sub_141973d40() != 4) {
                return sub_144fc21d0(a1 + 13, 0);
            }
        }
        return 0;
    }
    return sub_144fc21d0(a1 + 13, 0);
}
