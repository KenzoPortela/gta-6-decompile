#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421488a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401881b0.h"
#include "unsorted/140629aa0.h"
#include "unsorted/141567a50.h"
#include "unsorted/1439c18c0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1450f85a0.h"

void class_146703af0::vf16()
{
    struct s_140629c60_0 *v1;
    struct s_1421488a0_33 *v2;
    void *v3, *v4;
    struct s_14062a410_0 *v5;
    uint64_t local_20;

    v1 = (struct s_140629c60_0 *)this->f0xc8_64;
    if (v1 != NULL) {
        sub_140629c60(v1);
    } else if ((*(uint8_t *)(this->f0x8_64 + 120) & 0x10) != 0) {
        v2 = (struct s_1421488a0_33 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v2 != NULL) {
            v3 = (void *)sub_1450bcca0(v2->f0x9c_32);
            if (v3 != NULL) {
                sub_1439c18c0(v3);
            }
        }
    }
    v4 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v4)), 2) == 0) {
        v5 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v4)), &local_20);
        v5 = (struct s_14062a410_0 *)local_20;
    }
    sub_14062a3f0(this, v5); return;
}
