#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cafc00.h"
#include "unsorted/140830720.h"
#include "unsorted/140adf130.h"
#include "unsorted/141a86550.h"
#include "unsorted/1451cabb0.h"

int8_t sub_145cafc00(void *a1, int32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_140ae0ae0(a1, (uint32_t)a2);
    if (v1 != NULL && *(uint64_u *)v1 != 0) {
        v2 = *(uint32_u *)(sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)) + 156);
        v3 = (void *)sub_1451cada0(v2);
        if (v3 != NULL) {
            sub_141a86550(a1, v1, v3, 0);
        }
    }
    return v1 != NULL;
}
