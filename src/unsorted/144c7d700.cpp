#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c7d700.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/140eec1e0.h"
#include "unsorted/1421490a0.h"
#include "unsorted/144f97130.h"

struct class_14670f9f0 *sub_144c7d700(uint64_t a1)
{
    struct class_14670f9f0 *v1;

    v1 = (struct class_14670f9f0 *)sub_144f97130(160);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_14670f9f0_vtbl *)((void *)&g_14670f9f0));
    v1->f0x98_64 = 0;
    return v1;
}
