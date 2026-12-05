#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bb5870.h"
#include "unsorted/140040120.h"
#include "unsorted/141dfeee0.h"

void *sub_143bb5870(uint32_t a1)
{
    struct s_143bb5870_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_14929a660;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x8_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x0_64;
        v4 = v2;
        do {
            if (*(uint32_u *)v3 == a1) {
                return v3;
            }
            v3 = v3 + 216;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return NULL;
}
