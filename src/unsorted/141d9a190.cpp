#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d9a190.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f2190.h"
#include "unsorted/14014b910.h"
#include "unsorted/1409df920.h"
#include "unsorted/141d6c3b0.h"
#include "unsorted/1455db8cc.h"

struct class_14667d140 *class_14667d140::ctor()
{
    void *v1;
    uint64_t v2;
    struct class_14667d140 *v3, *v4;
    uint8_t v5;

    v1 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = ((struct class_14667d140 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        v3 = ((struct class_14667d140 *)(((char *)(v1)) + 104));
        v4 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct class_14667d140 *)(*(ptr_u *)v2));
        v4 = v3;
    } else {
        v4 = v3;
    }
    this->vt = ((struct class_14667d140_vtbl *)((void *)&g_1462feb60));
    *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(((char *)((void *)v3)) + 8);
    this->vt = ((struct class_14667d140_vtbl *)((void *)&g_14667d140));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        this->f0x18_64 = *(uint64_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        this->f0x18_64 = (uint64_t)v4;
    }
    *(ptr_u *)v2 = this;
    return this;
}
