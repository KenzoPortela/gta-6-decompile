#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a82130.h"
#include "unsorted/140058310.h"
#include "unsorted/140a8c070.h"
#include "unsorted/144acf8d0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/145037ab0.h"

void sub_145a82130(uint32_t a1, uint32_t a2)
{
    sub_145a82140(a1, a2); return;
}

int32_t sub_145a82140(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3, v6, v7;
    bool v4, v8;
    void *v5;

    v1 = sub_145037ab0();
    v2 = *(uint32_u *)&g_14a9246f0;
    v3 = (uint32_t)v1 + 1;
    v4 = v2 == v3;
    if (v4) {
        v5 = NULL;
    } else {
        v6 = v2;
        for (;;) {
            if (v6 == 0) {
                v7 = *(uint32_u *)&g_14a9246f0;
                v8 = v7 == 0;
                *(uint32_u *)&g_14a9246f0 = v8 ? v3 : v7;
                if (-v7 == 0) {
                    v5 = (void *)&g_14a9246f0;
                    v1 = v8 ? 0 : (uint64_t)v7;
                    break;
                }
            }
            pause();
            v6 = *(uint32_u *)&g_14a9246f0;
        }
    }
    if (*(uint32_u *)&g_14a924824 != a1) {
        *(uint32_u *)&g_14a924824 = a1;
        if (*(uint32_u *)&g_14a924828 != a2) {
            *(uint32_u *)&g_14a924828 = a2;
        }
    } else {
        if (*(uint32_u *)&g_14a924828 == a2) goto L_145a82197;
        *(uint32_u *)&g_14a924828 = a2;
    }
    if (*(uint8_t *)&g_14a924820 == 1) {
        *(uint8_t *)&g_14a924821 = 1;
    }
L_145a82197:
    if (!v4) {
        *(uint32_u *)v5 = 0;
    }
    return v1;
}
