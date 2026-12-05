#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14597f180.h"
#include "unsorted/1400708d0.h"
#include "unsorted/140db04f0.h"
#include "unsorted/145848230.h"
#include "unsorted/14597f1c0.h"

int32_t class_1461a3e80::sub_14597f180()
{
    uint32_t v1, v2;

    this->sub_14597f1c0();
    this->f0x204_8 = this->f0x204_8 + 1;
    sub_145848230(this);
    v1 = *(uint32_u *)&g_14a943768;
    v2 = v1 + (v1 == 0);
    this->f0x4ac_32 = v2;
    return v2;
}
