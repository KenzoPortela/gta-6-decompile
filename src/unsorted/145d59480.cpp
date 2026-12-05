#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d59480.h"
#include "unsorted/140001000.h"
#include "unsorted/140438fa0.h"
#include "unsorted/140986260.h"
#include "unsorted/140989c90.h"
#include "unsorted/140995080.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/1416f33f0.h"
#include "unsorted/143450f30.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144eda820.h"
#include "unsorted/144faa920.h"
#include "unsorted/14541a710.h"

void class_1464036a0::vf31()
{
    uint64_t v1, v3, v9;
    uint32_t v2, v4, v7, v8, v10;
    void *v5;
    struct s_145d59480_33 *v6;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = ((uint64_t)(sub_144fab120(v2)));
    if (v3 == 0) {
        v4 = v2;
    } else {
        if (this->f0x181_8 == 0) {
            *(uint8_t *)(v3 + 247) = 0;
        }
        v5 = (void *)(v3 + 248);
        if (*(uint8_t *)v5 == 1) {
            sub_140439150(((struct class_146302ea0 *)(sub_144eda820(*(uint32_u *)v1))), 0, 1, -1.0f, 0);
        }
        *(uint8_t *)v5 = 0;
        sub_140995140(((struct s_140995140_0 *)(v3 + 24)));
        v4 = *(uint32_u *)v1;
    }
    v6 = (struct s_145d59480_33 *)sub_140c5ad30(v4, this->f0x198_32);
    if (v6 != NULL) {
        v7 = *(uint32_u *)&g_14abbef40;
        v6->f0x68_32 = v7;
        v6->f0x6c_32 = v7;
        v6->f0x64_32 = 5000;
    }
    this->f0x198_32 = 0xffffffff;
    this->f0x188_32 = 0xffffffff;
    this->f0x185_8 = 0;
    v8 = *(uint32_u *)v1;
    v9 = ((uint64_t)(sub_144d9f7c0(v8)));
    if (v9 == 0) {
        v10 = v8;
    } else {
        sub_140986260(((struct s_140030170_0 *)(v9 + 8144)), ((uint64_t)(sub_143450f30)), this);
        v10 = *(uint32_u *)v1;
    }
    sub_14541a710(v10, ((char *)((void *)this)) + 412, 0);
    sub_144ecf9b0(); return;
}
