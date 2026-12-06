#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c832c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400525e0.h"
#include "unsorted/141ba5b00.h"
#include "unsorted/1431abb70.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145896870.h"

uint64_t sub_143c832c0(void *a1, struct s_144d9e2f0_0 *a2, struct s_143c832c0_2 *a3)
{
    uint64_t v1, v2, v3;
    uint32_t local_1c;

    sub_1431abb70(a2, &local_1c);
    v1 = sub_141ba5b00(local_1c);
    if ((uint32_t)v1 != 0 && (uint32_t)v1 != *(uint32_u *)a1) {
        v2 = sub_1450f21c0(a3->f0x9c_32);
        if (v2 != 0) {
            v3 = sub_145896870(v2, (uint32_t)v1);
            *(uint32_u *)a1 = v1;
            v1 = v3;
        } else {
            v1 = v2;
        }
    }
    return v1;
}
