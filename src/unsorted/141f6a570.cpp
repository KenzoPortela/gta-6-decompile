#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6a570.h"
#include "unsorted/140040120.h"
#include "unsorted/140299090.h"
#include "unsorted/140669c40.h"
#include "unsorted/14076bde0.h"
#include "unsorted/1415a36c0.h"
#include "unsorted/1415a37c0.h"

void class_14619d8f0::vf58()
{
    struct s_14066b190_0 *v1;
    uint8_t local_1c[4];

    v1 = (struct s_14066b190_0 *)this->f0x88_64;
    if ((uint8_t)sub_140299090(v1) != 0) {
        sub_1415a37c0(local_1c);
        if (sub_14066b190(v1, local_1c) != 0) {
            sub_14076c100(((struct s_14050c330_0 *)(this)), 1024);
            sub_14076c100(((struct s_14050c330_0 *)(this)), 512); return;
        }
    }
    return;
}
