#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14580ca90.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/1415a4ed0.h"
#include "unsorted/142f1ebe0.h"
#include "unsorted/144d9a260.h"

struct class_146397cd0 *sub_14580ca90(void)
{
    struct class_146397cd0 *v1;

    v1 = (struct class_146397cd0 *)sub_144d9c160(56, 8);
    if (v1 != NULL) {
        ((struct class_146397cd0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146397cd0 *class_146397cd0::ctor()
{
    ((struct class_146397c90 *)((struct class_146397c90 *)this))->ctor();
    this->vt = (void *)&g_146397cd0;
    this->f0x30_32 = 0;
    return this;
}
