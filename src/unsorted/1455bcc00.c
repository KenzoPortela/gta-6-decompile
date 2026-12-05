#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455bcc00.h"
#include "unsorted/143296140.h"
#include "unsorted/1432bc2c0.h"

int32_t sub_1455bcc00(uint8_t a1)
{
    uint64_t v1;
    void *v2;

    if (a1 != 69) {
        if (a1 != 205) {
            if (a1 != 197) {
                if (a1 != 77) {
                    return (uint64_t)a1;
                }
                v1 = 1;
            } else {
                v1 = 2;
            }
        } else {
            v1 = 3;
        }
    } else {
        v1 = 0;
    }
    v2 = (void *)g_148564338 + v1;
    if (*(uint8_t *)v2 == 0) {
        *(uint8_t *)&g_1485644a8 = *(uint8_t *)&g_1485644a8 + 1;
        *(uint8_t *)v2 = *(uint8_t *)(g_1463deedc + v1);
    }
    return v1;
}
