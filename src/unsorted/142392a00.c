#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142392a00.h"
#include "unsorted/14031f560.h"
#include "unsorted/14059e840.h"
#include "unsorted/140787a70.h"
#include "unsorted/14079e350.h"
#include "unsorted/1414f55e0.h"
#include "unsorted/141517f60.h"
#include "unsorted/143d9a3d0.h"

void sub_142392a00(void *a1)
{
    uint32_t v1, v2;
    void *v3, *v4;
    struct s_141517f60_0 *v5;
    uint8_t local_44[4];
    uint8_t local_40[16];
    uint8_t local_30[16];

    v1 = *(uint8_t *)(a1 + 115) != 2;
    v2 = *(uint8_t *)(a1 + 116) + v1;
    sub_143d9a3d0(local_30, v1 | 2);
    sub_143d9a3d0(local_40, v2);
    v3 = (void *)sub_14059ee90(0xa537c6e7, 2, local_40, local_30);
    v4 = a1 + 128;
    sub_14079e350(v4, v3);
    v5 = *(ptr_u *)&g_149e24da8;
    sub_1414f55e0(local_44);
    sub_141517f60(v5, v4, local_44, 2);
    return;
}
