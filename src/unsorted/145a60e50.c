#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a60e50.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1402a5270.h"
#include "unsorted/1403c9020.h"
#include "unsorted/141cf8b80.h"
#include "unsorted/145a60ed0.h"
#include "unsorted/145a889f0.h"

void *sub_145a60e50(void)
{
    uint64_t v1, v3;
    void *v2, *v4;
    int64_t v5, v6;
    uint8_t local_28[16];

    v1 = sub_145a60ed0();
    if ((int32_t)v1 > *(uint16_u *)&g_149eddc90) {
        return (void *)"americas";
    }
    v2 = (void *)sub_145a88a10((uint32_t)v1);
    if (v2 == NULL) {
        v3 = (uint64_t)local_28;
        v4 = NULL;
        v5 = 0;
    } else {
        v5 = (uint32_t)strlen(v2);
        v3 = (uint64_t)local_28;
        v4 = v2;
    }
    sub_1401bd1f0(v3, v4, v5);
    v6 = sub_141cf8b80(local_28, 92);
    sub_1403c9020(local_28);
    if ((int32_t)v6 >= 0) {
        return v2 + (uint32_t)v6 + 1;
    }
    return (void *)"americas";
}
