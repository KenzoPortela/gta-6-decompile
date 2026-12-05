#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14486f890.h"
#include "unsorted/1406e17b0.h"
#include "unsorted/140890e50.h"

int8_t sub_14486f890(uint32_t a1)
{
    struct s_14486f890_32 *v1;
    uint8_t v2;

    v1 = (struct s_14486f890_32 *)sub_1408973a0(a1, 255);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x104_8 & 0x10) >> 4;
    }
    return v2;
}
