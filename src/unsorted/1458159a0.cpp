#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458159a0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14059d210.h"
#include "unsorted/1453896f0.h"

double class_146635500::vf25()
{
    uint8_t local_78[8];
    uint8_t local_58[72];

    *(uint32_u *)&local_78[4] = 0;
    sub_14538eaf0(local_58);
    sub_14059d210(this, local_78);
    return (double)*(int32_u *)&local_78[4] * 0.05;
}
