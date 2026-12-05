#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ffe550_33 s_14036c0e0_0

struct s_141ffe550_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ffe550_1) == 32, "");
struct s_141ffe550_32 {
    uint8_t _pad_0x0[1172];
    uint8_t f0x494_8;
    uint8_t _pad_0x495[35];
    uint64_t f0x4b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ffe550_32) == 1216, "");

struct s_141ffe550_1;

int32_t class_14671db90__vf2(uint64_t a1, struct s_141ffe550_1 *a2);

#ifdef __cplusplus
}
#endif
