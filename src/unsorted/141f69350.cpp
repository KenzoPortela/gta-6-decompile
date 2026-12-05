#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f69350.h"
#include "unsorted/14052f7a0.h"
#include "unsorted/140628640.h"
#include "unsorted/1410fd030.h"
#include "unsorted/14534b3e0.h"

int8_t sub_141f69350(struct class_146197370 *a1)
{
    uint8_t v1;

    if ((a1->f0x4b_8 & 0x20) == 0) {
        return 0;
    }
    v1 = a1->f0x64_8;
    if ((v1 & 2) == 0) {
        if ((v1 & 1) != 0) {
            return 1;
        }
        return sub_1410fd260(((struct class_146197250 *)((struct class_146197250 *)a1))->vf23());
    }
    return 0;
}
