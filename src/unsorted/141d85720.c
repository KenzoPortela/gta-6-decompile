#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d85720.h"
#include "unsorted/140008cd0.h"
#include "unsorted/14089a2c0.h"
#include "unsorted/140c07190.h"
#include "unsorted/141e1a8c0.h"
#include "unsorted/1420ce0c0.h"
#include "unsorted/1425a3930.h"
#include "unsorted/145817240.h"
#include "unsorted/145953540.h"
#include "unsorted/145a8d340.h"
#include "unsorted/145bf15f0.h"

int32_t sub_141d85720(struct class_146187d60 *a1, uint64_t a2)
{
    uint64_t v1;

    sub_1425a4c00();
    *(uint64_u *)&g_14aa31cf0 = 0x3f8000003f800000;
    *(uint32_u *)&g_14aa31cf8 = 0x3f800000;
    *(uint32_u *)&g_14aa31c40 = 0;
    *(uint64_u *)&g_14aa31c30 = 0;
    *(uint32_u *)&g_14aa31c38 = 0;
    *(ptr_u *)&g_14aa412e0 = (void *)sub_145955790;
    *(uint64_u *)&g_14aa414e8 = 0;
    *(uint32_u *)&g_14aa414f0 = 0;
    *(uint8_t *)&g_14aa412e8 = 0;
    *(uint64_u *)&g_14aa31ce8 = a2;
    *(ptr_u *)&g_14aa31ce0 = a1;
    sub_1420ce0c0();
    sub_145a8d340();
    sub_145bf15f0();
    v1 = sub_1425a4c60();
    sub_145817240();
    sub_141e1a8c0();
    return v1;
}
