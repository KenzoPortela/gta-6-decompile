#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422cb6a0.h"
#include "unsorted/14076bde0.h"
#include "unsorted/1415a36c0.h"
#include "unsorted/142a21960.h"

uint64_t class_14619d8f0::vf45(void *a2)
{
    uint32_t v1;
    uint32_t local_c;

    v1 = *(uint32_u *)a2;
    if (v1 != 0xcf9ccb40) {
        local_c = v1;
        return sub_142a22570(this, &local_c);
    }
    sub_14076c100(this, 1024);
    return sub_14076c100(this, 512);
}
