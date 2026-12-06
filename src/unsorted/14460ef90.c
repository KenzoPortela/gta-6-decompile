#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14460ef90.h"
#include "unsorted/140e9edd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145abe9f0.h"

struct class_14664b610 *sub_14460ef90(void)
{
    struct class_14664b610 *v1;

    v1 = (struct class_14664b610 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14664b610;
        sub_145abe9f0((void *)v1 + 16);
    }
    return v1;
}
