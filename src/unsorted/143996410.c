#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143996410.h"

int8_t sub_143996410(void *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v2;
    int8_t v3;
    uint32_t v4;
    void *v5;
    uint8_t v6;

    if ((uint8_t)a2 == 0) {
        v1 = 0;
    } else {
        v2 = (uint8_t)a2;
        for (;;) {
            v3 = *(uint8_t *)(g_14651e630 + v2);
            if (*(int8_t *)(a1 + v3 + 1788) > *(int8_t *)(a1 + (int8_t)a2 + 1788)) {
                v4 = v3;
            } else {
                v4 = (uint8_t)a2;
            }
            if (v2 == 19 || v2 == 1) {
                break;
            } else {
                v2 = v3;
                a2 = v4;
            }
        }
        v1 = (int8_t)v4;
    }
    v5 = a1 + v1;
    *(uint8_t *)a3 = *(uint8_t *)(v5 + 1788);
    v6 = *(uint8_t *)(v5 + 1881);
    *(uint8_t *)a4 = v6;
    return v6;
}
