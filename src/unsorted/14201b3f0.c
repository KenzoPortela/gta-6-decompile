#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14201b3f0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/145145d00.h"

int32_t sub_14201b3f0(uint32_t a1)
{
    uint64_t rsi;
    void *v1;
    uint32_t v2;

    v1 = (void *)sub_144d9fa40(a1);
    if (v1 != NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (sub_145146ef0(v1, 0x5b76264c, 1, 1) != 0) {
            return v2;
        }
    }
    return 0;
}
