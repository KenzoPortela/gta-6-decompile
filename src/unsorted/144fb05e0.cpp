#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fb05e0.h"
#include "unsorted/140013790.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1405364e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fb0710.h"

void class_1465a20b8::dtor()
{
    void *v1, *v2, *v9, *v11, *v13;
    uint64_t v3, v4, v5, v6, v7, v10;
    struct class_1465a28b0 *v8;
    uint32_t v12, v14, v15;

    this->vt = ((struct class_1465a20b8_vtbl *)((void *)&g_1465a20b8));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        v2 = ((char *)(v1)) - 16;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            v4 = (v3 << 4) + (v3 << 6);
            do {
                sub_144fb0710(((struct s_1440a5e70_0 *)(((char *)(v1)) - 80 + v4)));
                v4 = v4 - 80;
            } while (v4 != 0);
        }
        sub_140108890(v2);
    }
    v5 = this->f0x40_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = this->f0x30_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = this->f0x38_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = (struct class_1465a28b0 *)this->f0x50_64;
    if (v8 != NULL) {
        v8->vt->vf0_deleting_dtor(v8, 1);
    }
    v9 = (void *)this->f0x58_64;
    if (v9 != NULL) {
        VCALL(v9, 0)(v9, 1);
    }
    v10 = this->f0x48_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    v11 = (void *)this->f0x20_64;
    v12 = this->f0x1c_32;
    v13 = v11;
    v14 = v12;
    while (v14 != 0) {
        if (*(uint32_u *)v13 != -1) {
            *(uint32_u *)v13 = 0xffffffff;
            v15 = this->f0x1c_32 - 1;
            this->f0x1c_32 = v15;
            v14 = v15;
        }
        v13 = ((char *)(v13)) + 8;
    }
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->vt = ((struct class_1465a20b8_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}
