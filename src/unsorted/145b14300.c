#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b14300.h"
#include "unsorted/140832db0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e92640.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fb8930.h"
#include "unsorted/144fb8950.h"

int32_t sub_145b14300(uint32_t a1)
{
    uint64_t rsi;
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;
    struct s_144fb8950_0 *v5;

    v1 = sub_144da10f0(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)(v1 + 288);
    v3 = sub_144e92640(v2, 139);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)v3 != -1) {
        return v4;
    }
    if ((uint32_t)sub_144e92640(v2, 132) != -1) {
        return v4;
    }
    if ((uint32_t)sub_144e92640(v2, 114) != -1) {
        return v4;
    }
    v5 = (struct s_144fb8950_0 *)sub_144fab120(a1, 114);
    if (v5 != NULL) {
        if ((uint8_t)sub_144fb8930(v5, 114)   != 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_144e92640(v2, 140) != -1) {
        return v4;
    }
    return 0;
}
